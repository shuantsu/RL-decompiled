/* sub_1412a1f20 @ 0x1412a1f20
 * source (likely, from 2 reporter calls): crypto\dh\dh_asn1.c:125-129
 * 312 bytes, 10 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1f35 __chkstk
 *   0x1412a1f46 sub_141239270
 *   0x1412a1f62 sub_14121fb80
 *   0x1412a1f72 sub_141239180
 *   0x1412a1f86 sub_141239180
 *   0x1412a1f9c sub_141239370
 *   0x1412a1fa9 sub_1412963e0
 *   0x1412a1fbb sub_1412143a0
 *   0x1412a1fd5 sub_141296560
 *   0x1412a1fe1 sub_1411f0cf0
 *   0x1412a1fee sub_141214310
 *   0x1412a2004 sub_1411e1720
 *   0x1412a2021 sub_1411e1720
 *   0x1412a202e sub_141239170
 *   0x1412a203b sub_1412393d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9d98 "crypto\\dh\\dh_asn1.c"
 * globals:
 *   0x141fb9d20 g_141fb9d20 arg
 * interface:
 *   signature: i64@rax sub_1412a1f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239170_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a1f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214310_0 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1412a1f20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1f20_32) == 40, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a1f20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412a1f20_34 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1f20_33) == 16, "");

struct s_1412a1f20_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a1f20_34) == 16, "");

// 0x1412a1f20 sub_1412a1f20 (312 bytes)
// likely: the result (heuristic)
void *sub_1412a1f20(void *a1, void *a2, uint32_t a3)
{
    struct s_141239170_0 *v1;
    struct s_1412a1f20_32 *v2;
    void *v3;
    struct s_1412a1f20_33 *v4;
    uint64_t v5;
    struct s_1412a1f20_34 *v6;

    __chkstk();
    v1 = (struct s_141239170_0 *)sub_141239270();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1412a1f20_32 *)sub_14121fb80(0, a2, a3, &g_141fb9d20);
    if (v2 != NULL) {
        if (a1 != NULL) {
            sub_141239180(*(uint64_u *)a1);
            *(ptr_u *)a1 = v1;
        }
        sub_141239370(v1, v2->f0x0_64, v2->f0x8_64, v2->f0x10_64);
        v3 = (void *)v1 + 8;
        sub_1412963e0(v3, v2->f0x18_64);
        v4 = (struct s_1412a1f20_33 *)v2->f0x20_64;
        if (v4 != NULL) {
            v5 = sub_1412143a0(v4->f0x8_64);
            v6 = *(ptr_u *)v2->f0x20_64;
            sub_141296560(v3, v6->f0x8_64, (int64_t)(int32_t)v6->f0x0_32, (uint32_t)v5);
            sub_1411f0cf0(*(uint64_u *)v2->f0x20_64);
            sub_141214310(*(uint64_u *)(v2->f0x20_64 + 8));
            sub_1411e1720();
            v2->f0x20_64 = 0;
        }
        sub_1411e1720();
        sub_141239170(v1, 0xf000);
        sub_1412393d0(v1, 4096);
        return (void *)v1;
    }
    sub_141239180(v1);
    return NULL;
}
