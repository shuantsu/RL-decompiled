/* sub_141927d10 @ 0x141927d10
 * 459 bytes, 31 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141927e4a sub_14177bcf0
 *   0x141927e87 sub_14177bcf0
 * structure: 17 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141927d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141926fd0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141927d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141927d10_32 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927d10_0) == 88, "");

struct s_141927d10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141927d10_32) == 16, "");

// 0x141927d10 sub_141927d10 (459 bytes)
// likely: that there is no result (heuristic)
void sub_141927d10(struct s_141927d10_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14;
    struct s_141927d10_32 *v15, *v17;
    uint32_t v16, v18;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0x48_f32 - *(float_u *)a2;
        v2 = *(float_u *)(a2 + 12);
        v3 = v2 + v1;
        if (v3 >= 0.0f) {
            v4 = v1 - v2;
            if (!(v4 > 0.0f)) {
                v5 = 0.0f;
                goto L_b7;
            }
            v5 = v4 * v4;
        } else {
            v5 = v3 * v3;
        }
        if (!(v5 > a1->f0x54_f32)) {
        L_b7:
            v6 = a1->f0x4c_f32 - *(float_u *)(a2 + 4);
            v7 = *(float_u *)(a2 + 16);
            v8 = v7 + v6;
            if (v8 >= 0.0f) {
                v9 = v6 - v7;
                if (!(v9 > 0.0f)) goto L_b12;
                v5 = v5 + v9 * v9;
            } else {
                v5 = v5 + v8 * v8;
            }
            if (v5 > a1->f0x54_f32) goto L_b25;
        L_b12:
            v10 = a1->f0x50_f32 - *(float_u *)(a2 + 8);
            v11 = *(float_u *)(a2 + 20);
            v12 = v11 + v10;
            if (v12 >= 0.0f) {
                v13 = v10 - v11;
                if (!(v13 > 0.0f)) goto L_b17;
                v5 = v5 + v13 * v13;
            } else {
                v5 = v5 + v12 * v12;
            }
            if (v5 > a1->f0x54_f32) goto L_b25;
        L_b17:
            if (!(v5 > a1->f0x54_f32)) {
                v14 = a2 + 24;
                if (*(int32_u *)v14 > -1) goto continue_b27;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v15 = (struct s_141927d10_32 *)a1->f0x20_64;
                v16 = *(uint32_u *)v14 & 0x3fffffff;
                if (v15->f0x4_32 == v15->f0x0_32) {
                    sub_14177bcf0(v15, 1);
                }
                *(uint32_u *)(v15->f0x8_64 + ((uint64_t)v15->f0x4_32 << 2)) = v16;
                v15->f0x4_32 = v15->f0x4_32 + 1;
                if ((*(uint32_u *)v14 & 0x40000000) == 0) goto continue_b27;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v17 = (struct s_141927d10_32 *)a1->f0x20_64;
                v18 = (*(uint32_u *)v14 & 0x3fffffff) + 1;
                if (v17->f0x4_32 == v17->f0x0_32) {
                    sub_14177bcf0(v17, 1);
                }
                *(uint32_u *)(v17->f0x8_64 + ((uint64_t)v17->f0x4_32 << 2)) = v18;
                v17->f0x4_32 = v17->f0x4_32 + 1;
                goto continue_b27;
            }
        }
    L_b25:
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b27:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
