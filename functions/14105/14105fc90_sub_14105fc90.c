/* sub_14105fc90 @ 0x14105fc90
 * 207 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105fce3 sub_14105fb70
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105fc90(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14105ef50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14105fc90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14105fc90_32 * */
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105fc90_0) == 78, "");

struct s_14105fc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105fc90_32) == 56, "");

// 0x14105fc90 sub_14105fc90 (207 bytes)
// likely: that there is no result (heuristic)
void sub_14105fc90(struct s_14105fc90_0 *a1, uint8_t a2)
{
    struct s_14105fc90_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v5;
    uint8_t v4;
    void *v6, *v7;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14105fc90_32 *)a1->f0x0_64;
    v2 = a1->f0x40_32;
    if (v2 >= v1->f0x28_32) {
        a1->f0x4c_8 = a2;
        return;
    }
    v3 = v2;
    do {
        v4 = *(uint8_t *)(v3 + v1->f0x30_64);
        v5 = v3 * 136 + v1->f0x20_64;
        sub_14105fb70((void *)a1 + 16, *(uint64_u *)(v5 + 112), shadow_1);
        if (a1->f0x4c_8 == 0) goto continue_b10;
        v6 = (void *)(v5 + 48);
        if (a1->f0xc_f32 > *(float_u *)v6) {
            a1->f0x8_32 = a1->f0x40_32;
            a1->f0xc_32 = *(uint32_u *)v6;
        }
        if ((v4 & 5) != 0) {
            v7 = (void *)(v5 + 80);
            if (a1->f0x44_f32 > *(float_u *)v7) {
                a1->f0x4d_8 = 1;
                a1->f0x44_32 = *(uint32_u *)v7;
            }
        }
        if ((v4 & 2) != 0) {
            a1->f0x48_32 = *(uint32_u *)(v5 + 84);
        }
    continue_b10:
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = (struct s_14105fc90_32 *)a1->f0x0_64;
        v8 = a1->f0x40_32;
        v3 = v8;
    } while (v8 < v1->f0x28_32);
    a1->f0x4c_8 = a2;
    return;
}
