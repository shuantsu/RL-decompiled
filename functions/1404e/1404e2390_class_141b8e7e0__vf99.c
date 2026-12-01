/* class_141b8e7e0::vf99 @ 0x1404e2390
 * name: class_141b8e7e0::vf99 (vtable); C name class_141b8e7e0__vf99
 * 386 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e23cd sub_140324c10
 *   0x1404e23d5 sub_1403a2190
 *   0x1404e242c sub_140324c10
 *   0x1404e244a memcpy (import)
 *   0x1404e24a3 sub_140324c10
 *   0x1404e24c1 memcpy (import)
 *   0x1404e24d9 (indirect)
 *   0x1404e24f8 sub_14032c870
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 99, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 99 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 99 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i64@rax class_141b8e7e0__vf99(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8e7e0::vf79 at 0x1404e1590, through class_141b8e7e0::vf99
 * virtual caller (likely): class_141b8e7e0::vf78 at 0x1404e1670, through class_141b8e7e0::vf99
 */
struct s_1404e2390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2390_1) == 16, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x7f0_64, f0x7f8_64 */

struct s_1404e2390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2390_32) == 20, "");

struct s_1404e2390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2390_33) == 20, "");

struct s_14032c870_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e2390 class_141b8e7e0__vf99 (386 bytes)
// likely: the result (heuristic)
uint64_t class_141b8e7e0__vf99(struct class_141b8e7e0 *this, struct s_1404e2390_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v8, v13;
    struct s_14032c870_0 *v2;
    int32_t v3, v6, v7, v11, v12;
    void *v4;
    struct s_1404e2390_32 *v5;
    uint32_t v9, v14;
    struct s_1404e2390_33 *v10;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    v2 = (struct s_14032c870_0 *)sub_1403a2190();
    if ((uint32_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if (a4 == 0) {
        if (a3 != 2) {
            v3 = a3;
        } else {
            v3 = (uint32_t)this->vt->vf112(this) /* likely */;
        }
        v2 = (struct s_14032c870_0 *)(uint64_t)v3;
        v4 = *(ptr_u *)((void *)this + ((uint64_t)v2 << 3) + 2032);
        if (v4 != NULL) {
            v2 = (struct s_14032c870_0 *)sub_14032c870(a2, v4 + 8);
        }
    } else {
        v5 = (struct s_1404e2390_32 *)this->f0x7f0_64;
        if (v5 != NULL) {
            if ((void *)a2 != &v5->f0x8_64) {
                v6 = v5->f0x10_32;
                if (v6 >= 1) {
                    v7 = a2->f0x8_32 + v6;
                    if (v7 > (int32_t)a2->f0xc_32) {
                        a2->f0xc_32 = v7;
                        v8 = a2->f0x0_64;
                        if (v8 != 0 || v7 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                        }
                    }
                    memcpy(a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 3), v5->f0x8_64, (int64_t)(int32_t)v5->f0x10_32 << 3) /* likely */;
                    v9 = v5->f0x10_32;
                    a2->f0x8_32 = a2->f0x8_32 + v9;
                    v2 = (struct s_14032c870_0 *)(uint64_t)v9;
                }
            }
        }
        v10 = (struct s_1404e2390_33 *)this->f0x7f8_64;
        if (v10 == NULL) {
            return (uint64_t)v2;
        }
        if ((void *)a2 == &v10->f0x8_64) {
            return (uint64_t)v2;
        }
        v11 = v10->f0x10_32;
        if (v11 < 1) {
            return (uint64_t)v2;
        }
        v12 = a2->f0x8_32 + v11;
        if (v12 > (int32_t)a2->f0xc_32) {
            a2->f0xc_32 = v12;
            v13 = a2->f0x0_64;
            if (v13 != 0 || v12 >= 1) {
                a2->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        }
        memcpy(a2->f0x0_64 + ((int64_t)(int32_t)a2->f0x8_32 << 3), v10->f0x8_64, (int64_t)(int32_t)v10->f0x10_32 << 3) /* likely */;
        v14 = v10->f0x10_32;
        a2->f0x8_32 = a2->f0x8_32 + v14;
        v2 = (struct s_14032c870_0 *)(uint64_t)v14;
    }
    return (uint64_t)v2;
}
