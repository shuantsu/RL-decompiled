/* class_142029520::vf49 @ 0x141577ff0
 * name: class_142029520::vf49 (vtable); C name class_142029520__vf49
 * 338 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141578030 sub_1413c5580
 *   0x141578043 (indirect)
 *   0x141578119 sub_14154a7d0
 *   0x14157812d sub_1413c5580
 * structure: 12 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029520 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x142029520 vtable_142029520 [code]
 * interface:
 *   signature: void class_142029520__vf49(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029520; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_141577ff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577ff0_1) == 16, "");

struct s_141577ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64; /* struct s_141577ff0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577ff0_32) == 96, "");

struct s_141577ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577ff0_33) == 28, "");

struct s_141577ff0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577ff0_34) == 24, "");

struct s_141577ff0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141577ff0_35) == 28, "");

// 0x141577ff0 class_142029520__vf49 (338 bytes)
// likely: that there is no result (heuristic)
void class_142029520__vf49(struct class_142029520 *this, struct s_141577ff0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    struct s_141577ff0_32 *v1;
    struct s_141577ff0_33 *v2;
    uint32_t v3, v14;
    uint64_t v4, v6, v7, v8, v9;
    void *v5;
    int64_t v10, v13;
    struct s_141577ff0_34 *v11;
    struct s_141577ff0_35 *v12;
    uint8_t local_28[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141577ff0_32 *)this->f0x50_64;
    if ((uint8_t)(v1->f0x48_32 & 0x1f) != 10) {
        return;
    }
    v2 = (struct s_141577ff0_33 *)v1->f0x58_64;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    shadow_0 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3;
    if (v3 == 0) {
        sub_1413c5580(v2);
    }
    v4 = this->vt->vf47(this, &shadow_0, r8) /* likely */;
    if (v4 == 0) {
        v5 = (void *)a2->f0x0_64;
        v6 = (uint32_t)(v4 + 8);
        if (v5 == NULL) {
            v7 = 5381;
        } else {
            v8 = v6;
            v9 = 5381;
            do {
                v9 = *(uint8_t *)(local_28 + v8 + 47) + v9 * 0x1003f;
                v8 = v8 - 1;
            } while (v8 != 0);
            v10 = *(uint64_u *)(v5 + 8) & v9;
            v11 = v5 + ((v10 + ((v10 + 1) << 1)) << 3);
            if (v11->f0x0_64 == -2 || v11->f0x8_64 != (uint64_t)v10) {
                v7 = 5381;
            } else {
                v12 = (struct s_141577ff0_35 *)shadow_0;
                v13 = v10;
                for (;;) {
                    if (v11->f0x8_64 == (uint64_t)v10 && v11->f0x10_64 == (uint64_t)v12) {
                        if (v13 < 0) {
                            v7 = 5381;
                            break;
                        }
                        if ((uint64_t)v5 + ((v13 + ((v13 + 2) << 1)) << 3) != 0) goto L_b20;
                        v7 = 5381;
                        break;
                    }
                    v13 = v11->f0x0_64;
                    if (v13 == -1) {
                        v7 = 5381;
                        break;
                    }
                    v11 = v5 + ((v13 + ((v13 + 1) << 1)) << 3);
                }
            }
        }
        do {
            v7 = *(uint8_t *)(local_28 + v6 + 47) + v7 * 0x1003f;
            v6 = v6 - 1;
        } while (v6 != 0);
        sub_14154a7d0(a2, a2->f0x8_64, &shadow_0, v7);
    }
    v12 = (struct s_141577ff0_35 *)shadow_0;
L_b20:
    v14 = v12->f0x18_32;
    v12->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v12);
    }
    return;
}
