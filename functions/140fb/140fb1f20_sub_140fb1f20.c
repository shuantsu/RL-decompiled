/* sub_140fb1f20 @ 0x140fb1f20
 * 376 bytes, 14 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb1f48 sub_140fe16e0
 *   0x140fb1f59 sub_141022260
 *   0x140fb1ffa sub_140fb2770
 *   0x140fb2023 sub_14102f030
 *   0x140fb2038 (indirect)
 *   0x140fb2055 sub_140fe2f40
 *   0x140fb2070 (indirect)
 *   0x140fb207b (indirect)
 *   0x140fb2083 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_140fb38d0
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c64 g_142517c64 read 4
 * interface:
 *   signature: void sub_140fb1f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x30_32 */

struct s_140fb1f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1f20_0) == 140, "");

struct s_140fe16e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb1f20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb1f20_32) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb1f20 sub_140fb1f20 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140fb1f20(struct s_140fb1f20_0 *a1, struct class_141f17508 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v12;
    struct s_140fb1f20_32 *v8, *v10, *v11;
    uint16_t v9;
    uint32_t local_68;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_140fe16e0(*(uint64_u *)&g_142517c18, a2->f0x30_32);
    v1 = a2->f0x8_64 + 20;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (uint32_t)(sub_141022260(a2->f0x8_64) + a3);
    v3 = v2 / *(uint16_u *)&g_14238fe7c;
    a2->f0x10_32 = a1->f0x88_32;
    a2->f0x14_32 = v2 - *(uint16_u *)&g_14238fe7c * v3;
    if (v3 == 0) {
        v4 = v3;
    } else {
        if (*(uint16_u *)(a2->f0x8_64 + 52) != 1283) {
            v4 = v3;
            goto L_b5;
        }
        v5 = *(uint32_u *)&g_142517c64;
        v6 = v3 < v5 ? v3 : v5;
        v7 = v3 - v6;
        a2->f0x14_32 = v2 - *(uint16_u *)&g_14238fe7c * v7;
        if (v3 != v6) {
            v4 = v7;
            goto L_b5;
        }
        v4 = v7;
    }
    if (a4 == 0) {
        sub_140fb38d0(__noarg, a2); return;
    }
L_b5:
    a2->f0x10_32 = a2->f0x10_32 + v4;
    if ((uint32_t)sub_140fb2770((void *)a1 + 56, a2->f0x10_32, &shadow_1) == 1) {
        v8 = (struct s_140fb1f20_32 *)a2->f0x8_64;
        local_68 = 0;
        v9 = v8->f0x34_16;
        if (v9 != 1027) {
            if (v9 != 1283) {
                return;
            }
            if ((uint8_t)sub_14102f030(v8) == 0) {
                return;
            }
        }
        v10 = (struct s_140fb1f20_32 *)a2->f0x8_64;
        VCALL(v10, 10)(v10, &local_68) /* likely */;
        return;
    }
    sub_140fe2f40(*(uint64_u *)&g_142517c18, a2->f0x30_32);
    v11 = (struct s_140fb1f20_32 *)a2->f0x8_64;
    v12 = v11->f0x14_32;
    v11->f0x14_32 = v12 - 1;
    if (v12 == 1) {
        VCALL(v11, 3)(v11) /* likely */;
    }
    a2->vt->vf1_deleting_dtor(a2, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return;
}
