/* sub_140f7e7c0 @ 0x140f7e7c0
 * 359 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e8a9 (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f7e7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e7c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e7c0_0) == 48, "");

struct s_140f7e7c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f7e7c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e7c0_32) == 12, "");

struct s_140f7e7c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f7e7c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e7c0_33) == 12, "");

// 0x140f7e7c0 sub_140f7e7c0 (359 bytes)
// likely: that there is no result (heuristic)
void sub_140f7e7c0(struct s_140f7e7c0_0 *a1, fn_t a2, uint64_t a3)
{
    int32_t v1, v2, v6, v10, v11;
    uint64_t v3, v5;
    uint32_t v4;
    struct s_140f7e7c0_32 *v7;
    uint128_t v8;
    struct s_140f7e7c0_33 *v9;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if (v2 < 1) goto continue_b14;
        v5 = v3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + a1->f0x28_64);
            if (v7 == NULL) goto continue_b12;
            while ((v7->f0x0_32 & 0x40000000) == 0) {
                v7 = (struct s_140f7e7c0_32 *)v7->f0x4_64;
                if (v7 == NULL) goto continue_b12;
            }
            v8 = v_sitof32x4((uint128_t)v4);
            if ((uint8_t)a2(v7, insert128(v8, as_u32((as_f32((uint32_t)v8) + 0.5f) * a1->f0x20_f32 + a1->f0x10_f32), 0, 32) ^ 0x80000000, a1->f0xc_32, a1->f0x18_32, a3) /* likely */ != 0) goto continue_b12;
            v9 = *(ptr_u *)(v5 + a1->f0x28_64);
            if (v9 == NULL) goto continue_b12;
            do {
                v9->f0x0_32 = v9->f0x0_32 & 0xbfffffff;
                v9 = (struct s_140f7e7c0_33 *)v9->f0x4_64;
            } while (v9 != NULL);
        continue_b12:
            v10 = v6 + 1;
            v5 = v5 + 8;
            v6 = v10;
        } while (v6 < v2);
    continue_b14:
        v11 = v4 + 1;
        v3 = v3 + ((int64_t)v2 << 3);
        v4 = v11;
    } while ((int32_t)v4 < v1);
    return;
}
