/* sub_140535280 @ 0x140535280
 * 294 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4a10
 * calls:
 *   0x1405352a9 sub_14038f5c0
 *   0x1405352c4 sub_140434be0
 *   0x1405352dc sub_14043a8f0
 *   0x1405352ea sub_140441bd0
 *   0x140535301 (indirect)
 *   0x140535310 sub_1404656f0
 *   0x140535335 sub_1402d7bd0
 *   0x14053535d sub_140324c10
 *   0x140535387 sub_140533e30
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140535280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14043a8f0_1; /* likely: accessed elsewhere (types.h) */

struct s_140535280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535280_2) == 380, "");

struct s_140441bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140535280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140535280_32 * */
    uint8_t _pad_0xc8[80];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535280_0) == 296, "");

struct s_140434be0_0; /* likely: accessed elsewhere (types.h) */

struct s_140535280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140533e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140535280_32) == 16, "");

struct s_140533e30_0; /* likely: accessed elsewhere (types.h) */

// 0x140535280 sub_140535280 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140535280(struct s_140535280_0 *a1, struct s_140441bd0_0 *a2, struct s_140535280_2 *a3, struct s_14043a8f0_1 *a4)
{
    struct s_140434be0_0 *v1;
    struct s_140434be0_0 *v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7;
    struct s_140535280_32 *v8;
    uint8_t local_58[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140434be0_0 *)sub_14038f5c0(480) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140434be0_0 *)sub_140434be0(v1, a2, a3);
    }
    if (a4 == NULL) {
        sub_140441bd0(a2, (void *)v2 + 16);
    } else {
        sub_14043a8f0((void *)v2 + 16, a4);
    }
    VCALL(a1, 135)(a1, local_58, a3->f0x178_32) /* likely */;
    sub_1404656f0((void *)v2 + 16, local_58);
    v3 = a1->f0x120_32;
    v4 = v3 + 1;
    a1->f0x120_32 = v4;
    v5 = a1->f0x124_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
        a1->f0x124_32 = v6;
        v7 = a1->f0x118_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x118_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x118_64 + ((int64_t)v3 << 3)) = v2;
    v8 = (struct s_140535280_32 *)a1->f0xc0_64;
    if (v8 != NULL) {
        sub_140533e30(v8->f0x8_64, v2);
    }
    return;
}
