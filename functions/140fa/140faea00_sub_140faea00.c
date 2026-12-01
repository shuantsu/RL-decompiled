/* sub_140faea00 @ 0x140faea00
 * 399 bytes, 16 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faeaab sub_140faf190
 *   0x140faeb0c sub_140fa4050
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140faea00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faea00_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[6];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faea00_32) == 64, "");

struct s_140faea00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faea00_33) == 12, "");

// 0x140faea00 sub_140faea00 (399 bytes)
// likely: that there is no result (heuristic)
void sub_140faea00(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v4;
    struct s_140faea00_32 *v5;
    float v6, v7;
    uint64_t v8;
    uint32_t local_68;
    uint8_t local_64[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    if (v1 == a3) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)v1 + 8) != a4) {
        return;
    }
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint32_u *)v3 = 0;
    do {
        v4 = *(ptr_u *)a2;
        shadow_1 = 0;
        v5 = *(ptr_u *)v4;
        *(uint32_u *)local_64 = v5->f0x0_32;
        *(uint8_t *)&local_64[4] = v5->f0xd_8;
        sub_140faf190(a1, *(uint64_u *)local_64, v2, &shadow_1, 0);
        v6 = as_f32(shadow_1);
        if (f32_lessgreater(v6, v5->f0x30_f32)) {
            if (f32_lessgreater(v6, v5->f0x34_f32)) goto L_140faead6;
            v7 = as_f32(v5->f0x3c_32);
        } else {
            v7 = as_f32(v5->f0x38_32);
        }
        if (!f32_lessgreater(v7, 3.4028235e38f)) {
        L_140faead6:
            if (v5->f0x18_64 == 0) {
                v7 = 0.0f;
            } else {
                v6 = as_f32(shadow_1);
                shadow_2 = v5->f0x28_32;
                local_68 = 0;
                sub_140fa4050((void *)v5 + 24, v6, &shadow_2, &local_68);
                v7 = as_f32(local_68);
                v5->f0x28_32 = shadow_2;
            }
            *(float_u *)((void *)v5 + ((uint64_t)v5->f0x14_8 << 2) + 48) = v6;
            *(float_u *)((void *)v5 + ((uint64_t)v5->f0x14_8 << 2) + 56) = v7;
            v5->f0x14_8 = v5->f0x14_8 ^ 1;
        }
        *(float_u *)v3 = v7 + *(float_u *)v3;
        v8 = *(uint64_u *)a2 + 8;
        *(uint64_u *)a2 = v8;
        if (v8 == (uint64_t)a3) break;
    } while (*(uint32_u *)(*(uint64_u *)v8 + 8) == a4);
    return;
}
