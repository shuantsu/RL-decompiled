/* class_141b8e7e0::vf139 @ 0x1404e2870
 * name: class_141b8e7e0::vf139 (vtable); C name class_141b8e7e0__vf139
 * 211 bytes, 18 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e2895 sub_1404ef4a0
 *   0x1404e2900 sub_1404ef4a0
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 139, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 139 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 139 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf139(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e2870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e2870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2870_1) == 88, "");

struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404e2870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e2870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2870_32) == 136, "");

struct s_1404e2870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e2870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2870_33) == 88, "");

struct s_1404e2870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e2870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e2870_34) == 136, "");

// 0x1404e2870 class_141b8e7e0__vf139 (211 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf139(struct class_141b8e7e0 *this, struct s_1404e2870_1 *a2)
{
    uint64_t v1, v3, v6;
    struct s_1404e2870_32 *v2;
    int32_t v4, v8;
    struct s_1404e2870_33 *v5;
    struct s_1404e2870_34 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_1404ef4a0();
    if (v1 != 0) {
        v2 = (struct s_1404e2870_32 *)a2->f0x50_64;
        if (v2 == NULL) {
            return 0;
        }
        while ((uint64_t)v2 != v1) {
            v2 = (struct s_1404e2870_32 *)v2->f0x80_64;
            if (v2 == NULL) {
                return 0;
            }
        }
    }
    if ((int32_t)this->f0x840_32 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + this->f0x838_64);
        if (v5 == NULL) {
            return 1;
        }
        v6 = sub_1404ef4a0();
        if (v6 != 0) {
            v7 = (struct s_1404e2870_34 *)v5->f0x50_64;
            if (v7 == NULL) {
                return 1;
            }
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_1404e2870_34 *)v7->f0x80_64;
                if (v7 == NULL) {
                    return 1;
                }
            }
        }
        if ((void *)v5 == a2) goto continue_1404e2930;
        return 1;
    continue_1404e2930:
        v8 = v4 + 1;
        v3 = v3 + 8;
        v4 = v8;
    } while (v4 < (int32_t)this->f0x840_32);
    return 0;
}
