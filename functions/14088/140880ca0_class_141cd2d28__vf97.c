/* class_141cd2d28::vf97 @ 0x140880ca0
 * name: class_141cd2d28::vf97 (vtable); C name class_141cd2d28__vf97
 * 413 bytes, 22 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140880cdc sub_140398300
 *   0x140880d39 sub_140324c10
 *   0x140880d5a memcpy (import)
 *   0x140880d69 sub_1403c4d50
 *   0x140880da5 sub_140398300
 *   0x140880dc1 sub_140324820
 *   0x140880def sub_140324820
 *   0x140880e05 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cb0ea8 u"ObjectList Entries(%d):  "
 *   0x141cb0ee0 u"%s|%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141cd2d28 (slot 97, overrides class_141cd2380::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141cd2d28 vtable_141cd2d28 [code]
 * interface:
 *   signature: i64@rax class_141cd2d28__vf97(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140880ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880ca0_1) == 16, "");

struct class_141cd2d28; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_140880ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140880ca0_32) == 60, "");

// 0x140880ca0 class_141cd2d28__vf97 (413 bytes)
// likely: the result (heuristic)
struct s_140880ca0_1 *class_141cd2d28__vf97(struct class_141cd2d28 *this, struct s_140880ca0_1 *a2)
{
    uint64_t v1, v6, v8, v9, v11, v12, v13;
    uint32_t v2, v5, v10;
    int32_t v3, v7, v14;
    struct s_140880ca0_32 *v4;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_58 = 0;
    sub_140398300(a2, u"ObjectList Entries(%d):  ", this->f0x110_32) /* likely */;
    local_58 = 3;
    if ((int32_t)this->f0x110_32 < 1) {
        return a2;
    }
    v1 = 0;
    v2 = 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + this->f0x108_64);
        if (v4 == NULL) goto continue_b20;
        if (v4->f0x38_32 != -1) {
            sub_1403c4d50((void *)v4 + 72, &local_50);
            v5 = *(uint32_u *)local_48;
        } else {
            local_50 = 0;
            *(uint32_u *)local_48 = 16;
            *(uint32_u *)&local_48[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_50 = v6;
            v7 = *(uint32_u *)local_48;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_48;
            }
        }
        v8 = v5 != 0 ? local_50 : (uint64_t)&g_141a682c0;
        if (a2->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a2->f0x0_64;
        }
        sub_140398300(&local_40, u"%s|%s", v9, v8, v2 | 0xc) /* likely */;
        v10 = v2 | 0x1c;
        local_58 = v10;
        if ((void *)a2 == &local_40) {
            v11 = local_40;
        } else {
            v12 = a2->f0x0_64;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
            }
            a2->f0x0_64 = local_40;
            local_40 = 0;
            a2->f0x8_32 = *(uint32_u *)local_38;
            a2->f0xc_32 = *(uint32_u *)&local_38[4];
            v11 = 0;
        }
        *(uint64_u *)local_38 = 0;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_40 = 0;
        }
        *(uint64_u *)local_48 = 0;
        v13 = local_50;
        if (v13 == 0) {
            v2 = v10;
        } else {
            sub_140324820(v13) /* likely */;
            local_50 = 0;
            v2 = v10;
        }
    continue_b20:
        v14 = v3 + 1;
        v1 = v1 + 8;
        v3 = v14;
    } while (v3 < (int32_t)this->f0x110_32);
    return a2;
}
