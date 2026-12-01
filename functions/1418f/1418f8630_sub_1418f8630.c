/* sub_1418f8630 @ 0x1418f8630
 * 325 bytes, 17 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f8723 sub_14177bcf0
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418f8630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f8630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_1418f8630_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8630_0) == 96, "");

struct s_1418f8630_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8630_32) == 16, "");

// 0x1418f8630 sub_1418f8630 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1418f8630(struct s_1418f8630_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5;
    void *v2;
    int32_t v3;
    struct s_1418f8630_32 *v4;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        if ((as_u32(a1->f0x48_f32 - *(float_u *)a2) & 0x7fffffff) > as_u32(*(float_u *)(a2 + 12) + a1->f0x54_f32)) {
            v1 = 0;
        } else if ((as_u32(a1->f0x4c_f32 - *(float_u *)(a2 + 4)) & 0x7fffffff) > as_u32(*(float_u *)(a2 + 16) + a1->f0x58_f32)) {
            v1 = 0;
        } else {
            v1 = (as_u32(a1->f0x50_f32 - *(float_u *)(a2 + 8)) & 0x7fffffff) <= as_u32(*(float_u *)(a2 + 20) + a1->f0x5c_f32);
        }
        v2 = a2 + 24;
        v3 = *(uint32_u *)v2;
        if (v3 <= -1) {
            if (v1 == 0) goto L_b11;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v4 = (struct s_1418f8630_32 *)a1->f0x20_64;
            v5 = *(uint32_u *)v2 & 0x3fffffff;
            if (v4->f0x4_32 == v4->f0x0_32) {
                sub_14177bcf0(v4, 1);
            }
            *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v4->f0x4_32 << 2)) = v5;
            v4->f0x4_32 = v4->f0x4_32 + 1;
        }
        if (v1 != 0) goto continue_b13;
    L_b11:
        if (v3 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b13:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
