/* class_141b91990::vf97 @ 0x140b9fa00
 * name: class_141b91990::vf97 (vtable); C name class_141b91990__vf97
 * 329 bytes, 23 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9fa2c sub_140732d90
 *   0x140b9fa38 sub_1407352e0
 *   0x140b9fa8c GetOutermost
 *   0x140b9fab2 sub_1403a6150
 *   0x140b9fac6 GetOutermost
 *   0x140b9faec sub_1403a6150
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b91990 (slot 97, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 97 of 0x141b91990 vtable_141b91990 [code]
 *   slot 97 of 0x141d66d68 vtable_141d66d68 [code]
 *   slot 97 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 97 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i32@rax class_141b91990__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9fa00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b9fa00_1 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140b9fa00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_1) == 88, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0xb190_64, f0xb198_64, f0xb1a0_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b9fa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b9fa00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_32) == 136, "");

struct s_140b9fa00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_33) == 144, "");

struct s_140b9fa00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_34) == 60, "");

struct s_140b9fa00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_35) == 8, "");

struct s_140b9fa00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_36) == 60, "");

struct s_140b9fa00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fa00_37) == 8, "");

// 0x140b9fa00 class_141b91990__vf97 (329 bytes)
// likely: the result (heuristic)
int32_t class_141b91990__vf97(struct class_141b91990 *this, struct s_140b9fa00_1 *a2)
{
    void *v1, *v11;
    struct s_140b9fa00_32 *v2;
    struct s_140b9fa00_33 *v3;
    struct s_140b9fa00_34 *v4;
    struct s_140b9fa00_35 *v5;
    struct s_140b9fa00_36 *v6;
    struct s_140b9fa00_37 *v7;
    uint64_t v8, v9, v10;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        return 1;
    }
    v1 = *(ptr_u *)&g_1424fd9e0;
    for (;;) {
        if (v1 == NULL) {
            *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
            sub_1407352e0();
            v1 = *(ptr_u *)&g_1424fd9e0;
            if (v1 == NULL) break;
        }
        v2 = (struct s_140b9fa00_32 *)a2->f0x50_64;
        if (v2 == NULL) goto continue_140b9fa63;
        do {
            if (v2 == v1) goto break_b9;
            v2 = (struct s_140b9fa00_32 *)v2->f0x80_64;
        } while (v2 != NULL);
    continue_140b9fa63:
        a2 = (struct s_140b9fa00_1 *)a2->f0x40_64;
        if (a2 == NULL) {
            return 1;
        }
    }
break_b9:
    v3 = *(ptr_u *)&g_1424ffc98;
    if ((uint64_t)a2 == v3->f0x88_64) {
        v4 = (struct s_140b9fa00_34 *)GetOutermost(v3);
        if (v4->f0x38_32 == -1) {
            v5 = (struct s_140b9fa00_35 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v5 = (void *)v4 + 72;
        }
        if (v5->f0x0_64 == this->f0xb190_64) {
            return 1;
        }
    }
    v6 = (struct s_140b9fa00_36 *)GetOutermost(a2);
    if (v6->f0x38_32 == -1) {
        v7 = (struct s_140b9fa00_37 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
    } else {
        v7 = (void *)v6 + 72;
    }
    v8 = this->f0xb198_64;
    v9 = v7->f0x0_64;
    v10 = v8 + ((int64_t)(int32_t)this->f0xb1a0_32 << 3);
    if (v8 >= v10) {
        return 0;
    }
    v11 = (void *)v8;
    while (*(uint64_u *)v11 != v9) {
        v11 = v11 + 8;
        if ((uint64_t)v11 >= v10) {
            return 0;
        }
    }
    if ((uint32_t)(((uint64_t)v11 - v8) >> 3) != -1) {
        return 1;
    }
    return 0;
}
