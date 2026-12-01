/* sub_14136e4d0 @ 0x14136e4d0
 * 275 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136e4ff sub_141374040
 *   0x14136e512 (indirect)
 *   0x14136e527 sub_141373e20
 *   0x14136e532 (indirect)
 *   0x14136e553 (indirect)
 *   0x14136e5bd (indirect)
 *   0x14136e5c9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142008d28 "Scaleform::Render::HAL::applyBlendMode"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14136e4d0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136e4d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[456];
    uint32_t f0x21c_32;
    uint8_t f0x220_8;
    uint8_t f0x221_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e4d0_0) == 546, "");

struct s_14136e4d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136e4d0_32) == 8, "");

// 0x14136e4d0 sub_14136e4d0 (275 bytes)
// likely: that there is no result (heuristic)
void sub_14136e4d0(struct s_14136e4d0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14136e4d0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v8, *v11;
    uint32_t v7, v9, v10;
    uint8_t local_38[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14136e4d0_32 *)sub_141374040(shadow_0, "Scaleform::Render::HAL::applyBlendMode");
    v2 = (void *)VCALL(a1, 57)(a1, 13) /* likely */;
    v3 = *(ptr_u *)v2;
    v4 = (void *)sub_141373e20(local_38, v1);
    VTCALL(v3, 2)(v2, v4) /* likely */;
    v5 = (void *)(v1->f0x0_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = a2 < 18 ? a2 : 0;
    a1->f0x50_32 = a1->f0x50_32 & 0xfffffffc;
    v10 = a1->f0x50_32;
    if (v9 - 3 < 2) {
        a1->f0x50_32 = v10 | 1;
    } else if (v9 == 10) {
        a1->f0x50_32 = v10 | 2;
        a1->f0x50_32 = a1->f0x50_32 | 0x20;
        goto L_14136e59a;
    }
    if ((int32_t)v9 < 2) {
        a1->f0x50_32 = a1->f0x50_32 & 0xffffffdf;
    } else {
        a1->f0x50_32 = a1->f0x50_32 | 0x20;
    }
L_14136e59a:
    v11 = (void *)a1->f0x0_64;
    a1->f0x21c_32 = v9;
    a1->f0x220_8 = a3;
    a1->f0x221_8 = a4;
    VTCALL(v11, 42)(a1, v9, a3, a4) /* likely */;
    VCALL(v2, 3)(v2) /* likely */;
    return;
}
