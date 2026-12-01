/* sub_141048c10 @ 0x141048c10
 * 401 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141048c5e powf (import)
 *   0x141048d1c powf (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_141048c10(i64 a0@rcx, v128 a1@xmm1, i8 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141048620_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141048c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[2];
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141048c10_0) == 111, "");

// 0x141048c10 sub_141048c10 (401 bytes)
// likely: that there is no result (heuristic)
void sub_141048c10(struct s_141048c10_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v6, v10;
    uint64_t v2, v3;
    uint32_t v4, v5, v8, v9, v12;
    float v7, v11;

    v1 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.00083333335f), 0, 32);
    if (a1->f0x6e_8 == 0) {
        v2 = a1->f0x34_32;
        v3 = a1->f0x38_32;
        v4 = v2;
        v5 = v3;
    } else {
        v6 = powf(2.0f, v1) /* likely */;
        v7 = as_f32((uint32_t)v6) * a1->f0x64_f32 * 65536.0f + 0.5f;
        if (!(v7 >= 2147483600.0f)) {
            v8 = f32_to_i64_trunc(v7);
            v4 = v8 == 0 ? 1 : v8;
        } else {
            v4 = 0x7fffffff;
        }
        a1->f0x68_32 = a2;
        v3 = v4;
        a1->f0x34_32 = v4;
        a1->f0x38_32 = v4;
        a1->f0x3c_32 = 1024;
        a1->f0x6e_8 = 0;
        v2 = v3;
        v5 = v3;
    }
    if (f32_lessgreater(as_f32((uint32_t)a2), a1->f0x68_f32)) {
        if (a1->f0x60_32 == 2) {
            v9 = (int32_t)(((uint32_t)v3 - (uint32_t)v2) * a1->f0x3c_32) / 1024 + (uint32_t)v2;
            a1->f0x34_32 = v9;
            if (v9 != 0) {
                if (v9 < 0x80000000) {
                    v3 = v9;
                    v4 = v9;
                } else {
                    a1->f0x34_32 = 0x7fffffff;
                    v3 = v9;
                    v4 = 0x7fffffff;
                }
            } else {
                a1->f0x34_32 = 1;
                v3 = v9;
                v4 = 1;
            }
        }
        a1->f0x3c_32 = 0;
        v10 = powf(v3, v1, v2) /* likely */;
        v11 = as_f32((uint32_t)v10) * a1->f0x64_f32 * 65536.0f + 0.5f;
        if (!(v11 >= 2147483600.0f)) {
            v12 = f32_to_i64_trunc(v11);
            v5 = v12 == 0 ? 1 : v12;
        } else {
            v5 = 0x7fffffff;
        }
        a1->f0x68_32 = a2;
        a1->f0x38_32 = v5;
        if (a3 == 0) {
            a1->f0x34_32 = v5;
            v4 = v5;
            a1->f0x60_32 = v4 != 0x10000;
            return;
        }
    }
    if (v4 == v5) {
        a1->f0x60_32 = v4 != 0x10000;
        return;
    }
    a1->f0x60_32 = 2;
    return;
}
