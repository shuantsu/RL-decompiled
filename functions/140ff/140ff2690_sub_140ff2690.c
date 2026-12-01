/* sub_140ff2690 @ 0x140ff2690
 * 390 bytes, 18 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff26e6 (indirect)
 *   0x140ff2706 (indirect)
 *   0x140ff271f (indirect)
 *   0x140ff2746 (indirect)
 *   0x140ff2765 (indirect)
 *   0x140ff27c2 (indirect)
 *   0x140ff27d6 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a788 g_141f1a788 arg
 * interface:
 *   signature: i64@rax sub_140ff2690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff2690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[21];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2690_0) == 302, "");

struct class_141f173a8; /* likely: a class, its layout is in types.h */

struct s_140ff2690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2690_32) == 96, "");

// 0x140ff2690 sub_140ff2690 (390 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff2690(struct s_140ff2690_0 *a1, struct class_141f173a8 *a2)
{
    int8_t v1;
    uint32_t v2, v12;
    void *v3, *v4, *v8, *v9, *v11;
    uint16_t v5;
    uint64_t v6, v7, v10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x12d_8;
    if (v1 > -1) {
        v2 = a1->f0x108_32;
    } else {
        v2 = a1->f0x110_64 != 0;
    }
    shadow_1 = v2;
    v3 = (void *)(uint64_t)a2->vt;
    shadow_0 = v1 & 7;
    if ((uint8_t)((struct class_141f173a8_vtbl *)v3)->vf0_WriteBytes(a2, &shadow_0, 1, &shadow_2) /* likely */ == 0) {
        return 2;
    }
    if ((uint8_t)a2->vt->vf0_WriteBytes(a2, &shadow_1, 4, &shadow_0) /* likely */ == 0) {
        return 2;
    }
    v4 = (void *)a1->f0xf8_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        VCALL(v4, 3)(v4, /*out rax*/ &v6) /* likely */;
        v5 = v6;
    }
    if (a1->f0x110_64 == 0) {
        v7 = a1->f0x100_64;
        if (v7 == ((uint64_t)a1->f0x108_32 << 4) + v7) {
            return 1;
        }
        do {
            v8 = (void *)(uint64_t)a2->vt;
            shadow_2 = *(uint64_u *)(*(uint64_u *)v7 + 88);
            if ((uint8_t)((struct class_141f173a8_vtbl *)v8)->vf0_WriteBytes(a2, &shadow_2, 8, &shadow_0) /* likely */ == 0) {
                return 2;
            }
            v9 = *(ptr_u *)(v7 + 8);
            v10 = VCALL(v9, 4)(v9, a2, v5) /* likely */;
            if ((uint32_t)v10 != 1) {
                return v10;
            }
            v7 = v7 + 16;
        } while (v7 != ((uint64_t)a1->f0x108_32 << 4) + a1->f0x100_64);
        return 1;
    }
    if ((uint8_t)a2->vt->vf0_WriteBytes(a2, &g_141f1a788, 8, &shadow_0) /* likely */ != 0) {
        v11 = (void *)a1->f0x110_64;
        v12 = (uint32_t)VCALL(v11, 4)(v11, a2, v5) /* likely */;
        return v12 != 1 ? v12 : 1;
    }
    return 2;
}
