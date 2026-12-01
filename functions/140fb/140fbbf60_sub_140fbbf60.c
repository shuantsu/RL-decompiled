/* sub_140fbbf60 @ 0x140fbbf60
 * 307 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbbf93 sub_140fbb960
 *   0x140fbbfe5 sub_140fbdf00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b90 g_142517b90 read 4
 * interface:
 *   signature: void sub_140fbbf60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_140fbbf60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[104];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[9];
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbf60_1) == 164, "");

struct s_140fbbf60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140fbbf60_33 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[48];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbf60_0) == 205, "");

struct s_140fbbf60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbf60_32) == 16, "");

struct s_140fbbf60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbbf60_33) == 16, "");

// 0x140fbbf60 sub_140fbbf60 (307 bytes)
// likely: that there is no result (heuristic)
void sub_140fbbf60(struct s_140fbbf60_0 *a1, struct s_140fbbf60_1 *a2, void *a3)
{
    float v1;
    struct s_140fbbf60_32 *v2;
    struct s_140fbbf60_33 *v3;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x90_64 = a2->f0x90_64 | 0x7ffff10;
    sub_140fbb960(a1, a2, a3);
    v1 = a2->f0x10_f32;
    if (*(uint32_u *)&g_142517b90 != 1) {
        a2->f0x0_f32 = v1 + a2->f0x0_f32;
    } else if ((a2->f0x98_8 & 1) == 0) {
        a2->f0x0_f32 = v1 + a2->f0x0_f32;
    } else if (f32_lessgreater(v1, 0.0f)) {
        shadow_0 = 0;
        local_28 = 0;
        local_20 = 0;
        v2 = (struct s_140fbbf60_32 *)sub_140fbdf00((void *)a2 + 104, &local_28, &shadow_0);
        if (v2 != NULL) {
            if (shadow_0 == 0) {
                v2->f0xc_32 = 0;
            }
            v2->f0xc_f32 = v1 + v2->f0xc_f32;
        }
        a2->f0xa3_8 = a2->f0xa3_8 | 4;
    }
    v3 = (struct s_140fbbf60_33 *)a1->f0x80_64;
    if (v3 != NULL) {
        a2->f0x7c_32 = v3->f0x0_32;
        a2->f0x80_32 = *(uint32_u *)(a1->f0x80_64 + 4);
        a2->f0x84_32 = *(uint32_u *)(a1->f0x80_64 + 8);
        a2->f0x88_32 = *(uint32_u *)(a1->f0x80_64 + 12);
    }
    a2->f0xa2_8 = (a1->f0xcc_8 >> 7) | (a2->f0xa2_8 & 0xfe);
    a2->f0x8c_32 = a1->f0x98_32;
    return;
}
