/* sub_1410b0940 @ 0x1410b0940
 * 234 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0958 sub_1410b0600
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410b0940(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b06e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410b0940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b0940_0) == 100, "");

// 0x1410b0940 sub_1410b0940 (234 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0940(struct s_1410b0940_0 *a1, void *a2, uint32_t a3)
{
    float v1, v3, v4, v6, v8, v9;
    uint64_t v2;
    void *v5, *v7, *v10;

    sub_1410b0600(a1, a2, a3);
    v1 = a1->f0x58_f32;
    v2 = (uint64_t)a2 + ((uint64_t)a3 << 2);
    if ((uint64_t)a2 >= v2) {
        a1->f0x58_f32 = v1;
        return;
    }
    if (a3 < 4) {
        v3 = v1;
    } else {
        do {
            v4 = *(float_u *)a2 * a1->f0x5c_f32 - v1 * a1->f0x60_f32;
            *(float_u *)a2 = v4;
            v5 = a2 + 4;
            v6 = a1->f0x5c_f32 * *(float_u *)v5 - v4 * a1->f0x60_f32;
            v7 = a2 + 8;
            v8 = *(float_u *)v7;
            *(float_u *)v5 = v6;
            v9 = v8 * a1->f0x5c_f32 - v6 * a1->f0x60_f32;
            *(float_u *)v7 = v9;
            v10 = a2 + 12;
            v1 = a1->f0x5c_f32 * *(float_u *)v10 - v9 * a1->f0x60_f32;
            *(float_u *)v10 = v1;
            a2 = a2 + 16;
        } while ((uint64_t)a2 < v2 - 12);
        if ((uint64_t)a2 >= v2) {
            a1->f0x58_f32 = v1;
            return;
        }
        v3 = v1;
    }
    do {
        v1 = *(float_u *)a2 * a1->f0x5c_f32 - v3 * a1->f0x60_f32;
        *(float_u *)a2 = v1;
        a2 = a2 + 4;
        v3 = v1;
    } while ((uint64_t)a2 < v2);
    a1->f0x58_f32 = v1;
    return;
}
