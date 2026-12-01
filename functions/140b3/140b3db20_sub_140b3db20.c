/* sub_140b3db20 @ 0x140b3db20
 * 391 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b3db56 (indirect)
 *   0x140b3dbbf sub_1402f0880
 *   0x140b3dbe5 sub_1403886e0
 *   0x140b3dbf4 sub_140381900
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 * interface:
 *   signature: void sub_140b3db20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b3db20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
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
_Static_assert(sizeof(struct s_140b3db20_1) == 460, "");

struct class_141d4af80; /* likely: a class, its layout is in types.h; fields used here: f0x98_8 */

struct s_140b3db20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b3db20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3db20_32) == 16, "");

// 0x140b3db20 sub_140b3db20 (391 bytes)
// likely: that there is no result (heuristic)
void sub_140b3db20(struct class_141d4af80 *a1, struct s_140b3db20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v7;
    struct s_140b3db20_32 *v3;
    float v4, v5, v6;
    void *v8, *v9;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    v1 = (int32_t)a2->f0x124_32;
    v2 = *(uint16_u *)(a2->f0x60_64 + (v1 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v3 = (struct s_140b3db20_32 *)VCALL(a2, 1)(a2, a2, v1) /* likely */;
    if (v3 == NULL) {
        return;
    }
    while ((void *)v3 != &g_1422fbfd0) {
        v3 = (struct s_140b3db20_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return;
        }
    }
    sub_1402f0880((void *)a1 + 112, &local_48, a2->f0x134_32, a2->f0x10_64, 0, a5) /* likely */;
    if ((a1->f0x98_8 & 1) == 0) {
        v4 = as_f32(local_48);
    } else {
        sub_1403886e0(a2->f0x10_64 + 208, local_28);
        sub_140381900(local_28, &local_38);
        v4 = as_f32(local_48) + as_f32(local_38) / 360.0f;
        v5 = as_f32(local_30) / 360.0f;
        local_44 = as_u32(as_f32(local_44) + as_f32(local_34) / 360.0f);
        v6 = as_f32(local_40) + v5;
        local_48 = as_u32(v4);
        local_40 = as_u32(v6);
    }
    v7 = (int32_t)a2->f0x1c8_32 + v2;
    *(float_u *)v7 = v4 * 360.0f + *(float_u *)v7;
    v8 = (void *)(v7 + 4);
    *(float_u *)v8 = as_f32(local_44) * 360.0f + *(float_u *)v8;
    v9 = (void *)(v7 + 8);
    *(float_u *)v9 = as_f32(local_40) * 360.0f + *(float_u *)v9;
    return;
}
