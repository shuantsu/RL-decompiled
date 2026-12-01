/* sub_1407ed810 @ 0x1407ed810
 * 479 bytes, 29 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed82f class_141c997a8::vf23
 *   0x1407ed86d (indirect)
 *   0x1407ed87a (indirect)
 *   0x1407ed8c3 (indirect)
 *   0x1407ed8ce (indirect)
 *   0x1407ed8d7 (indirect)
 *   0x1407ed8e0 (indirect)
 *   0x1407ed8e4 class_141c998a8::vf23
 *   0x1407ed90a (indirect)
 *   0x1407ed922 sub_1405aa190
 *   0x1407ed95f (indirect)
 *   0x1407ed982 (indirect)
 *   0x1407ed98f sub_1405aa1c0
 *   0x1407ed9bf (indirect)
 *   0x1407ed9e1 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 23, class_141ca12a8 slot 23, class_141ca1420 slot 23
 * vtable slots:
 *   slot 23 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 23 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 23 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407ed810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ed810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407ed810_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint8_t _pad_0x86[98];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed810_0) == 240, "");

struct s_1407ed810_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed810_1) == 84, "");

struct s_1407ed810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[508];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed810_32) == 760, "");

// 0x1407ed810 sub_1407ed810 (479 bytes)
// likely: the result (heuristic)
struct s_1407ed810_1 *sub_1407ed810(struct s_1407ed810_0 *a1, struct s_1407ed810_1 *a2)
{
    uint32_t v1, v3, v6, v8;
    void *v2, *v7, *v10, *v12, *v13, *v14, *v17;
    uint64_t v4, v5, v9;
    struct s_1407ed810_32 *v11;
    int32_t v15, v16, v18, v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint32_u *)(a1->f0x8_64 + 756) > 5) {
        class_141c998a8__vf23((struct class_141c998a8 *)a1, a2);
    } else {
        class_141c997a8__vf23((struct class_141c997a8 *)a1, a2);
        v1 = a1->f0x10_32;
        v2 = (void *)a1->f0x0_64;
        v3 = v1 & 8;
        v4 = *(uint64_u *)(v2 + 112);
        if (((uint8_t)v1 & 4) != 0) {
            if (v3 == 0) {
                v5 = 0;
            } else {
                VTCALL(v2, 12)(a1, /*out rax*/ &v5) /* likely */;
            }
        } else if (v3 != 0) {
            VTCALL(v2, 12)(a1, /*out rax*/ &v5) /* likely */;
        } else {
            v5 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
        }
        ((fn_t)v4)(a1, v5) /* likely */;
        v6 = a1->f0x10_32;
        v7 = (void *)a1->f0x0_64;
        v8 = v6 & 8;
        v9 = *(uint64_u *)(v7 + 120);
        if (((uint8_t)v6 & 4) != 0) {
            if (v8 == 0) {
                v10 = NULL;
                ((fn_t)v9)(a1, v10) /* likely */;
                goto L_b16;
            }
        } else if (v8 == 0) {
            v11 = (struct s_1407ed810_32 *)a1->f0x8_64;
            v12 = (void *)((uint64_t)a1->f0x84_16 * 176 + v11->f0xf0_64);
            if (*(uint64_u *)v12 != 0) {
                ((fn_t)v9)(a1, v12) /* likely */;
                goto L_b16;
            }
            *(ptr_u *)v12 = v11;
            *(uint16_u *)(v12 + 8) = a1->f0x84_16;
            ((fn_t)v9)(a1, v12, v11) /* likely */;
            goto L_b16;
        }
        ((fn_t)v9)(a1, VTCALL(v7, 13)(a1) /* likely */) /* likely */;
    }
L_b16:
    if (*(uint32_u *)(a1->f0x8_64 + 756) > 2) {
        sub_1405aa190(a2, (void *)a1 + 232) /* likely */;
    } else {
        v13 = (void *)a2->f0x0_64;
        shadow_0 = 0;
        VTCALL(v13, 7)(a2, &shadow_0) /* likely */;
        a1->f0xe8_64 = shadow_0;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 256, 4) /* likely */;
    } else {
        v14 = (void *)a1 + 259;
        v15 = 3;
        do {
            VCALL(a2, 1)(a2, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    sub_1405aa1c0(a2, (void *)a1 + 264) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 320, 4) /* likely */;
        return a2;
    }
    v17 = (void *)a1 + 323;
    v18 = 3;
    do {
        VCALL(a2, 1)(a2, v17, 1) /* likely */;
        v19 = v18 - 1;
        v17 = v17 - 1;
        v18 = v19;
    } while (v18 > -1);
    return a2;
}
