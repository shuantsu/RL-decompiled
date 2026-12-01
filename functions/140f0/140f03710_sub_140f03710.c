/* sub_140f03710 @ 0x140f03710
 * 201 bytes, 25 blocks, 60 instructions; found by CallTarget (High confidence); state ok
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f03710(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f03710_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f03710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140f03710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03710_0) == 2056, "");

struct s_140f03710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03710_32) == 172, "");

struct s_140f03710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    union { uint32_t f0x164_32; float f0x164_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03710_33) == 360, "");

// 0x140f03710 sub_140f03710 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140f03710(struct s_140f03710_0 *a1, uint32_t a2)
{
    struct s_140f03710_32 *v1;
    int32_t v2, v4;
    void *v3;
    float v5, v6, v7, v10;
    uint64_t v8;
    struct s_140f03710_33 *v9;
    uint32_t v11;

    v1 = (struct s_140f03710_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa8_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0xa0_64;
    v4 = 0;
    v5 = 0.0f;
    v6 = 0.0f;
    v7 = 0.0f;
    v8 = v2;
    do {
        v9 = *(ptr_u *)v3;
        if ((v9->f0x160_32 & 1) != a2) goto continue_b21;
        v10 = v9->f0x164_f32;
        v11 = v4 + 1;
        if (v4 == 0) {
            v4 = v11;
            v5 = v10;
        } else {
            if (v4 != 1) {
                if (v4 == 2) {
                    if (v10 > v5) {
                        v7 = v6;
                        goto L_b19;
                    }
                    if (v10 > v6) {
                        v4 = v11;
                        v7 = v6;
                        v6 = v10;
                        goto continue_b21;
                    }
                } else {
                    if (v10 > v5) {
                        v7 = v6;
                        goto L_b19;
                    }
                    if (v10 > v6) {
                        v4 = v11;
                        v7 = v6;
                        v6 = v10;
                        goto continue_b21;
                    }
                    if (!(v10 > v7)) {
                        v4 = v11;
                        goto continue_b21;
                    }
                }
                v4 = v11;
                v7 = v10;
                goto continue_b21;
            }
            if (!(v10 > v5)) {
                v4 = v11;
                v6 = v10;
                goto continue_b21;
            }
        L_b19:
            v4 = v11;
            v6 = v5;
            v5 = v10;
        }
    continue_b21:
        v3 = v3 + 8;
        v8 = v8 - 1;
    } while (v8 != 0);
    if (v4 >= 3) {
        return;
    }
    return;
}
