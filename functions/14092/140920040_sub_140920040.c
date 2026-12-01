/* sub_140920040 @ 0x140920040
 * 456 bytes, 32 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140920142 (indirect)
 *   0x140920164 (indirect)
 *   0x14092016f sub_14038f5c0
 *   0x1409201b1 (indirect)
 *   0x1409201c1 (indirect)
 *   0x1409201cb (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd7370 g_141cd7370 stored
 *   0x141ce82d0 g_141ce82d0 stored
 * interface:
 *   signature: void sub_140920040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140920040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140920040_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920040_1) == 12, "");

struct s_140920040_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64; /* struct class_1672 * */
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920040_0) == 72, "");

struct s_140920040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140920040_32) == 60, "");

struct class_141ce82d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32 */

// 0x140920040 sub_140920040 (456 bytes)
// likely: that there is no result (heuristic)
void sub_140920040(struct s_140920040_0 *a1, struct s_140920040_1 *a2)
{
    int32_t v1, v19, v20;
    uint32_t v2, v3, v5, v9, v11;
    void *v4;
    uint8_t v6, v7, v8;
    int64_t v10;
    struct class_141ce82d0 *v12, *v13, *v15, *v17;
    uint64_t v14, v16, v18;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = 1;
        v3 = v1;
    } else {
        v4 = (void *)(a2->f0x0_64 + 56);
        v5 = *(uint32_u *)v4;
        *(uint32_u *)shadow_1 = v5;
        v6 = *(uint8_t *)&shadow_1[3];
        v7 = *(uint8_t *)&shadow_1[2];
        v8 = *(uint8_t *)&shadow_1[1];
        v9 = 1;
        v2 = 1;
        v10 = 0;
        do {
            v11 = *(uint32_u *)v4;
            if ((uint8_t)(v11 >> 16) != 255 || (uint8_t)(v11 >> 8) != (uint8_t)(v11 >> 16) || (uint8_t)v11 != (uint8_t)(v11 >> 16) || (uint8_t)(v11 >> 24) != (uint8_t)(v11 >> 16)) {
                v2 = 0;
            }
            if ((uint8_t)(v11 >> 16) != v7) {
                v9 = 0;
            } else if ((uint8_t)(v11 >> 8) != v8) {
                v9 = 0;
            } else if ((uint8_t)v11 != (uint8_t)v5) {
                v9 = 0;
            } else if ((uint8_t)(v11 >> 24) != v6) {
                v9 = 0;
            } else if (v9 != 0) goto continue_b15;
            if (v2 == 0) break;
        continue_b15:
            v10 = v10 + 1;
            v4 = v4 + 64;
        } while (v10 < v1);
        v3 = v1;
    }
    v12 = (struct class_141ce82d0 *)a1->f0x30_64;
    if (v2 != 0) {
        if (v12 != NULL) {
            v12->vt->vf0_deleting_dtor(v12, 1) /* likely */;
            a1->f0x30_64 = 0;
        }
        a1->f0x40_64 = 0;
        return;
    }
    a1->f0x44_32 = v3;
    if (v12 != NULL) {
        v12->vt->vf0_deleting_dtor(v12, 1) /* likely */;
        a1->f0x30_64 = 0;
    }
    v13 = (struct class_141ce82d0 *)sub_14038f5c0(40) /* likely */;
    *(ptr_u *)shadow_1 = v13;
    if (v13 != NULL) {
        v13->f0x10_64 = 0;
        v13->f0x18_64 = 0;
        v13->f0x20_32 = 1;
        v13->vt = (void *)&g_141ce82d0;
        v13->f0x8_64 = (uint64_t)&g_141cd7370;
    }
    a1->f0x30_64 = (uint64_t)v13;
    v14 = v13->vt->vf2__purecall(v13) /* likely */;
    v15 = (struct class_141ce82d0 *)a1->f0x30_64;
    v16 = a1->f0x44_32;
    a1->f0x40_32 = v14;
    v15->vt->vf1__purecall(v15, v16) /* likely */;
    v17 = (struct class_141ce82d0 *)a1->f0x30_64;
    a1->f0x38_64 = v17->vt->vf3__purecall(v17) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 1) {
        v18 = 0;
        v19 = 0;
        do {
            v18 = v18 + 64;
            v20 = v19 + 1;
            *(uint32_u *)(v19 * a1->f0x40_32 + a1->f0x38_64) = *(uint32_u *)(v18 + a2->f0x0_64 - 8);
            v19 = v20;
        } while (v19 < (int32_t)a2->f0x8_32);
    }
    return;
}
