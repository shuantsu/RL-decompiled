/* sub_141027dd0 @ 0x141027dd0
 * 442 bytes, 12 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141027e39 sub_141003f60
 *   0x141027e6f sub_141026d60
 *   0x141027ef8 (indirect)
 *   0x141027f5c sub_140fbc0a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141027dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fefd50_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141f20220; /* likely: a class, its layout is in types.h */

struct s_141027dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[96];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[167];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[10];
    uint8_t f0x152_8;
    uint8_t f0x153_8;
    uint8_t _pad_0x154[380];
    uint64_t f0x2d0_64; /* struct class_3521 * */
    uint64_t f0x2d8_64;
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027dd0_0) == 744, "");

struct s_140fbb960_0; /* likely: accessed elsewhere (types.h) */

// 0x141027dd0 sub_141027dd0 (442 bytes)
// likely: that there is no result (heuristic)
void sub_141027dd0(struct s_141027dd0_0 *a1, struct class_141f20220 *a2)
{
    uint8_t v1;
    void *v2;
    struct s_140fbb960_0 *v3;
    uint8_t local_78[16];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    if (a1->f0x2d0_64 == (uint64_t)a2) {
        return;
    }
    if (a1->f0x98_8 != 0) {
        return;
    }
    local_50 = 255;
    v1 = 1;
    local_48 = 255;
    local_58 = 0;
    local_40 = 0;
    local_68 = a1->f0x10_64;
    local_60 = a1->f0x34_32;
    sub_141003f60(a2, local_78);
    if (a1->f0x2e0_64 != 0) {
        if (*(uint64_u *)&local_78[8] != a1->f0x2e0_64 || *(uint64_u *)local_78 != a1->f0x2d8_64) {
            sub_141026d60((void *)a1 + 176);
        } else {
            v1 = 0;
        }
    }
    a1->f0x153_8 = a1->f0x153_8 & 0xfd;
    a1->f0x152_8 = a1->f0x152_8 & 0x21;
    a1->f0x140_64 = 0x4000002f;
    v2 = (void *)a1 + 176;
    a2->vt->vf40__purecall(a2, v2, (void *)a1 + 344, &local_68, (void *)a1 + 360, (void *)a1 + 384, v1, a1->f0x2d0_64, 0) /* likely */;
    a1->f0x2d0_64 = (uint64_t)a2;
    if (a1->f0x2e0_64 == 0) {
        v3 = *(ptr_u *)&local_78[8];
        if (v3 != NULL) {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            local_20 = 255;
            local_18 = 255;
            local_10 = 0;
            sub_140fbc0a0(v3, v2, &local_38);
            *(uint128_u *)&a1->f0x2d8_64 = *(uint128_u *)local_78;
        }
    }
    return;
}
