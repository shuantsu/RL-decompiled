/* class_141d43cf8::vf107 @ 0x140b06130
 * name: class_141d43cf8::vf107 (vtable); C name class_141d43cf8__vf107
 * 406 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b06179 sub_140ab3bc0
 *   0x140b061a1 sub_140901ae0
 *   0x140b061ad sub_140904e50
 *   0x140b06209 sub_1408da7e0
 *   0x140b06230 sub_140ab3bc0
 *   0x140b06246 sub_14047d910
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * class: class_141d43cf8 (slot 107, introduced)
 * vtable slots:
 *   slot 107 of 0x141d43cf8 vtable_141d43cf8 [code]
 * interface:
 *   signature: void class_141d43cf8__vf107(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43cf8; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_64, f0xd8_64 */

struct s_140b06130_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_2) == 40, "");

struct s_140b06130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64; /* struct s_140b06130_32 * */
    uint8_t _pad_0x308[24];
    uint64_t f0x320_64; /* struct s_140b06130_36 * */
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_1) == 812, "");

struct s_140b06130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b06130_33 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_1408da7e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_32) == 632, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b06130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b06130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_33) == 136, "");

struct s_1408da7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b06130_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_34) == 12, "");

struct s_140b06130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_35) == 60, "");

struct s_140b06130_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b06130_36) == 12, "");

// 0x140b06130 class_141d43cf8__vf107 (406 bytes)
// likely: that there is no result (heuristic)
void class_141d43cf8__vf107(struct class_141d43cf8 *this, struct s_140b06130_1 *a2, struct s_140b06130_2 *a3, int32_t a4, uint64_t a5)
{
    uint8_t v1;
    int32_t v2;
    struct s_140b06130_36 *v3;
    void *v4, *v11;
    uint32_t v5, v8, v9;
    struct s_140b06130_32 *v6, *v10;
    struct s_140b06130_35 *v7;
    struct s_140b06130_33 *v12;
    struct s_140b06130_34 *v13;
    uint8_t local_58[16];
    uint8_t local_48[64];

    v1 = this->f0x70_8;
    if (v1 == 1) {
        v2 = a2->f0x328_32;
        if (v2 < 1) {
            return;
        }
        v3 = (struct s_140b06130_36 *)a2->f0x320_64;
        if (a4 < v2) {
            v4 = (void *)v3 + (int64_t)a4 * 12;
            a3->f0x1c_64 = *(uint64_u *)v4;
            v5 = *(uint32_u *)(v4 + 8);
        } else {
            a3->f0x1c_64 = v3->f0x0_64;
            v5 = v3->f0x8_32;
        }
        a3->f0x24_32 = v5;
    } else if (v1 == 4) {
        if (this->f0x74_64 == 0) {
            return;
        }
        sub_140ab3bc0(a2);
        v6 = (struct s_140b06130_32 *)a2->f0x300_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_140b06130_35 *)sub_14047d910(v6, local_48);
        v8 = v7->f0x34_32;
        v9 = v7->f0x38_32;
        a3->f0x1c_32 = v7->f0x30_32;
        a3->f0x20_32 = v8;
        a3->f0x24_32 = v9;
    } else {
        if (v1 != 5) {
            return;
        }
        if (this->f0x74_64 == 0) {
            return;
        }
        sub_140ab3bc0(a2);
        v10 = (struct s_140b06130_32 *)a2->f0x300_64;
        if (v10 == NULL) {
            return;
        }
        v11 = *(ptr_u *)&g_1424ff9a8;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
            sub_140904e50();
            v11 = *(ptr_u *)&g_1424ff9a8;
            if (v11 == NULL) goto L_b12;
        }
        v12 = (struct s_140b06130_33 *)v10->f0x50_64;
        if (v12 == NULL) {
            return;
        }
        while (v12 != v11) {
            v12 = (struct s_140b06130_33 *)v12->f0x80_64;
            if (v12 == NULL) {
                return;
            }
        }
    L_b12:
        v13 = (struct s_140b06130_34 *)sub_1408da7e0(v10->f0x270_64, local_58, this->f0xd8_64, 0);
        a3->f0x1c_64 = v13->f0x0_64;
        a3->f0x24_32 = v13->f0x8_32;
    }
    *(uint32_u *)a5 = 1;
    return;
}
