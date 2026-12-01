/* sub_1403ad810 @ 0x1403ad810
 * 332 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ad83c sub_1403ad810
 *   0x1403ad854 sub_1403394e0
 *   0x1403ad860 sub_14033a5e0
 *   0x1403ad87e sub_1403239d0
 *   0x1403ad899 sub_1402d50b0
 *   0x1403ad906 sub_1402d7bd0
 *   0x1403ad923 sub_140324c10
 * tail calls:
 *   sub_1402d50b0
 *   sub_1403a7760
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141b6cc30 g_141b6cc30 addr
 *   0x141b6cc34 g_141b6cc34 addr
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: i64@rax sub_1403ad810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ad810_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad810_2) == 16, "");

struct s_1403ad810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403ad810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad810_0) == 72, "");

struct s_1403ad810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ad810_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad810_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403ad810_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ad810_33) == 88, "");

// 0x1403ad810 sub_1403ad810 (332 bytes)
// likely: the result (heuristic)
uint64_t sub_1403ad810(struct s_1403ad810_0 *a1, void *a2, struct s_1403ad810_2 *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v8, v11;
    struct s_1403ad810_32 *v7, *v9;
    void *v10, *v12;

    if (a1 == a2) {
        v1 = a3->f0x8_32;
        v2 = -(int32_t)(v1 != 0) + (v1 + 5);
        v3 = a3->f0xc_32;
        a3->f0x8_32 = v2;
        if (v2 > v3) {
            v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 2);
            a3->f0xc_32 = v4;
            v5 = a3->f0x0_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a3->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 1), 8) /* likely */;
            }
        }
        v6 = a3->f0x0_64 + ((int64_t)(v1 == 0 ? v1 : v1 - 1) << 1);
        *(uint64_u *)v6 = 0x65006e006f004e;
        *(uint16_u *)(v6 + 8) = 0;
        return 0;
    }
    v7 = (struct s_1403ad810_32 *)a1->f0x40_64;
    if (v7 == NULL || v7 == a2) {
        if (a1->f0x38_32 != -1) {
            return sub_1403a7760((void *)a1 + 72, a3);
        }
        return sub_1402d50b0(a3, u"<uninitialized>");
    }
    sub_1403ad810(v7, a2, a3) /* likely */;
    v8 = *(uint64_u *)&g_1423de380;
    if (v8 == 0) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v8 = *(uint64_u *)&g_1423de380;
    }
    v9 = (struct s_1403ad810_32 *)a1->f0x40_64;
    if (v9->f0x50_64 == v8) {
        v10 = (void *)&g_141b6cc34;
        sub_1402d50b0(a3, v10);
    } else {
        v11 = *(uint64_u *)(v9->f0x40_64 + 80);
        if (v11 == sub_1403239d0()) {
            v12 = (void *)&g_141b6cc30;
        } else {
            v12 = (void *)&g_141b6cc34;
        }
        sub_1402d50b0(a3, v12);
    }
    if (a1->f0x38_32 != -1) {
        return sub_1403a7760((void *)a1 + 72, a3);
    }
    return sub_1402d50b0(a3, u"<uninitialized>");
}
