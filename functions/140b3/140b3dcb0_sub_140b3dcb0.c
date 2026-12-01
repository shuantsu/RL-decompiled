/* sub_140b3dcb0 @ 0x140b3dcb0
 * 296 bytes, 7 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3dce6 (indirect)
 *   0x140b3dd45 sub_1402f0880
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * interface:
 *   signature: void sub_140b3dcb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3dcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[12];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[144];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3dcb0_1) == 460, "");

struct class_141d4c038; /* likely: a class, its layout is in types.h */

struct s_140b3dcb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3dcb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3dcb0_32) == 16, "");

// 0x140b3dcb0 sub_140b3dcb0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_140b3dcb0(struct class_141d4c038 *a1, struct s_140b3dcb0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v7;
    struct s_140b3dcb0_32 *v3;
    float v4, v5, v6, v10, v14, v16;
    void *v8, *v9, *v11, *v12, *v13, *v15;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (int32_t)a2->f0x124_32;
    v2 = *(uint16_u *)(a2->f0x60_64 + (v1 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v3 = (struct s_140b3dcb0_32 *)VCALL(a2, 1)(a2, a2, v1) /* likely */;
    if (v3 == NULL) {
        return;
    }
    while ((void *)v3 != &g_1422fbfd0) {
        v3 = (struct s_140b3dcb0_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return;
        }
    }
    sub_1402f0880((void *)a1 + 112, &local_18, a2->f0x134_32, a2->f0x10_64, 0, a5) /* likely */;
    v4 = as_f32(local_14) * 360.0f;
    v5 = as_f32(local_18) * 360.0f;
    v6 = as_f32(local_10) * 360.0f;
    v7 = (int32_t)a2->f0x1c8_32 + v2;
    v8 = (void *)(v7 + 28);
    v9 = (void *)(v7 + 24);
    v10 = v5 + *(float_u *)v9;
    *(float_u *)v8 = v4 + *(float_u *)v8;
    *(float_u *)v9 = v10;
    v11 = (void *)(v7 + 32);
    *(float_u *)v11 = v6 + *(float_u *)v11;
    v12 = (void *)(v7 + 12);
    v13 = (void *)(v7 + 16);
    v14 = v4 + *(float_u *)v13;
    v15 = (void *)(v7 + 20);
    v16 = v6 + *(float_u *)v15;
    *(float_u *)v12 = v5 + *(float_u *)v12;
    *(float_u *)v13 = v14;
    *(float_u *)v15 = v16;
    return;
}
