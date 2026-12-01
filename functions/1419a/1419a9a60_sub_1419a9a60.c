/* sub_1419a9a60 @ 0x1419a9a60
 * 508 bytes, 13 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a9bd7 sub_1419a9520
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419a9a60(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a9a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1419a9a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9a60_2) == 48, "");

struct s_1419a9a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9a60_32) == 120, "");

struct s_1419a9a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a9a60_33) == 56, "");

// 0x1419a9a60 sub_1419a9a60 (508 bytes)
// likely: that there is no result (heuristic)
void sub_1419a9a60(void *a1, uint32_t a2, struct s_1419a9a60_2 *a3, float a4)
{
    struct s_1419a9a60_32 *v1;
    float v2, v3, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17;
    struct s_1419a9a60_33 *v4;
    void *v9, *v11;
    uint64_t v10;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_0[8]; // in the caller's frame: entry sp + 40

    shadow_3 = as_u32(a4);
    v1 = (struct s_1419a9a60_32 *)a3->f0x28_64;
    v2 = v1->f0x68_f32 - a4;
    v3 = v1->f0x70_f32 + a4;
    v4 = *(ptr_u *)v1->f0x50_64;
    v5 = v1->f0x74_f32 + a4;
    v6 = v1->f0x64_f32 - a4;
    v7 = v1->f0x6c_f32 + a4;
    v8 = v1->f0x60_f32 - a4;
    if (a2 == 0) {
        return;
    }
    v9 = a1 + 24;
    v10 = a2;
    do {
        v11 = v9 - 24;
        v12 = *(float_u *)v11;
        v13 = *(float_u *)(v9 - 20);
        v14 = *(float_u *)(v9 - 16);
        v15 = *(float_u *)(v9 - 8);
        v16 = *(float_u *)(v9 - 4);
        v17 = *(float_u *)v9;
        if (!(v8 > f32_max_x86(v15, f32_max_x86(v12, -3.4028235e38f))) && !(f32_min_x86(v15, f32_min_x86(v12, 3.4028235e38f)) > v7) && !(v6 > f32_max_x86(v16, f32_max_x86(v13, -3.4028235e38f))) && !(f32_min_x86(v16, f32_min_x86(v13, 3.4028235e38f)) > v3) && !(v2 > f32_max_x86(v17, f32_max_x86(v14, -3.4028235e38f))) && !(f32_min_x86(v17, f32_min_x86(v14, 3.4028235e38f)) > v5)) {
            sub_1419a9520(v11, v4->f0x30_64 + 20, 44, v4->f0x2c_32, &shadow_3, stack_arg_0);
        }
        v9 = v9 + 128;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
