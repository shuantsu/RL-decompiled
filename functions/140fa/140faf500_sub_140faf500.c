/* sub_140faf500 @ 0x140faf500
 * 241 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140faf548 sub_140faf190
 *   0x140faf5ac sub_140fa4050
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140faf500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140faf500_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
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
_Static_assert(sizeof(struct s_140faf500_1) == 64, "");

// 0x140faf500 sub_140faf500 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140faf500(void *a1, struct s_140faf500_1 *a2, void *a3)
{
    uint64_t v1;
    float v2, v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_3 = a2->f0x0_32;
    *(uint8_t *)&shadow_3[4] = a2->f0xd_8;
    v1 = *(uint64_u *)shadow_3;
    shadow_1 = 0;
    sub_140faf190(a1, v1, a3, &shadow_1, 0);
    v2 = as_f32(shadow_1);
    if (f32_lessgreater(v2, a2->f0x30_f32)) {
        if (f32_lessgreater(v2, a2->f0x34_f32)) goto L_140faf574;
        v3 = as_f32(a2->f0x3c_32);
    } else {
        v3 = as_f32(a2->f0x38_32);
    }
    if (f32_lessgreater(v3, 3.4028235e38f)) {
        return;
    }
L_140faf574:
    if (a2->f0x18_64 == 0) {
        v4 = 0;
    } else {
        v2 = as_f32(shadow_1);
        *(uint32_u *)shadow_3 = a2->f0x28_32;
        local_38 = 0;
        sub_140fa4050((void *)a2 + 24, v2, shadow_3, &local_38);
        v4 = local_38;
        a2->f0x28_32 = *(uint32_u *)shadow_3;
    }
    *(float_u *)((void *)a2 + ((uint64_t)a2->f0x14_8 << 2) + 48) = v2;
    *(uint32_u *)((void *)a2 + ((uint64_t)a2->f0x14_8 << 2) + 56) = v4;
    a2->f0x14_8 = a2->f0x14_8 ^ 1;
    return;
}
