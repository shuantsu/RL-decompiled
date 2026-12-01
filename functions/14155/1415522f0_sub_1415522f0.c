/* sub_1415522f0 @ 0x1415522f0
 * 299 bytes, 15 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552355 sub_14163b090
 *   0x141552373 (indirect)
 *   0x14155239f sub_141650600
 *   0x1415523b4 sub_141650390
 *   0x1415523d4 (indirect)
 *   0x1415523f4 sub_141650600
 *   0x1415523fb sub_141650390
 *   0x141552406 sub_14157ac90
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415522f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415522f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522f0_2) == 24, "");

struct s_1415522f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_1415522f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522f0_0) == 48, "");

struct s_1415522f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415522f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522f0_32) == 136, "");

struct s_1415522f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[311];
    uint64_t f0x1e8_64; /* struct s_1415522f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522f0_33) == 496, "");

struct s_1415522f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415522f0_34) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x1415522f0 sub_1415522f0 (299 bytes)
// likely: that there is no result (heuristic)
void sub_1415522f0(struct s_1415522f0_0 *a1, void *a2, struct s_1415522f0_2 *a3)
{
    uint32_t v1, v4, v5;
    struct s_1415522f0_33 *v2;
    struct class_1420251b0 *v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0 || (v1 - 12 <= 3 && a3->f0x10_64 == 0)) {
        sub_14157ac90(a2, a1);
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_28 = 0;
    local_20 = 0;
    v3 = (struct class_1420251b0 *)sub_14163b090(*(uint64_u *)(v2->f0x1e8_64 + 200));
    v3->vt->vf12__purecall(v3, &local_28, 1, a3, 1) /* likely */;
    if (v2->f0xb0_8 != 0) {
        v4 = local_28;
        if ((uint8_t)(v4 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
            return;
        }
        sub_141650600(&local_28);
        return;
    }
    VCALL(a1, 21)(a1, local_18) /* likely */;
    v5 = local_28;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
        } else {
            sub_141650600(&local_28);
        }
    }
    sub_14157ac90(a2, a1);
    return;
}
