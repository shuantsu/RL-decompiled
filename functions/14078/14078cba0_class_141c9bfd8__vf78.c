/* class_141c9bfd8::vf78 @ 0x14078cba0
 * name: class_141c9bfd8::vf78 (vtable); C name class_141c9bfd8__vf78
 * 472 bytes, 28 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078cc0f sub_1407d3150
 *   0x14078cc16 sub_1407d3190
 *   0x14078cc28 sub_1407d3350
 *   0x14078cc53 (indirect)
 *   0x14078cc7a sub_14080aef0
 *   0x14078cc86 sub_14080ccd0
 *   0x14078ccb8 sub_14080cf10
 *   0x14078ccf4 sub_1403933c0
 *   0x14078cd43 sub_1403933c0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c9bfd8 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c9bfd8 vtable_141c9bfd8 [code]
 * interface:
 *   signature: i32@rax class_141c9bfd8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c9bfd8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

struct s_14078cba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_1) == 129, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

struct s_14078cba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_32) == 432, "");

struct s_14078cba0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14078cba0_33 * */
    uint64_t f0x8_64; /* struct s_14078cba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_33) == 16, "");

struct s_14078cba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14078cba0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14078cba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14078cba0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_35) == 136, "");

struct s_14078cba0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_36) == 68, "");

struct s_14078cba0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_37) == 48, "");

struct s_14078cba0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_38) == 56, "");

struct s_14078cba0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_39) == 48, "");

struct s_14078cba0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078cba0_40) == 56, "");

// 0x14078cba0 class_141c9bfd8__vf78 (472 bytes)
// likely: the result (heuristic)
int32_t class_141c9bfd8__vf78(struct class_141c9bfd8 *this, struct s_14078cba0_1 *a2)
{
    struct s_1407d3350_0 *v1;
    void *v2, *v6;
    struct s_14078cba0_33 *v3;
    uint32_t v4;
    struct s_14078cba0_34 *v5;
    struct s_14078cba0_35 *v7;
    struct s_14078cba0_36 *v8;
    uint64_t v9, v11;
    struct s_14078cba0_37 *v10;
    struct s_14078cba0_39 *v12;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_38 = (uint64_t)&g_1423b0d20;
    local_30 = *(uint64_u *)&g_1423b0d30;
    local_28 = *(uint64_u *)&g_1423b0d48;
    local_20 = 0;
    local_18 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_38;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    if (a2->f0x80_8 != 0) {
        v1 = (struct s_1407d3350_0 *)sub_1407d3190(a2);
    } else {
        v1 = (struct s_1407d3350_0 *)sub_1407d3150(a2);
    }
    sub_1407d3350(v1, local_48, 1);
    v2 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 424);
    v3 = (struct s_14078cba0_33 *)VCALL(v2, 9)(v2, &g_1423b0d20, 0, local_48, this->f0x70_32) /* likely */;
    if (v3 == NULL) {
        v4 = 1;
    } else {
        do {
            v5 = (struct s_14078cba0_34 *)v3->f0x8_64;
            if (v5 == NULL) goto continue_b14;
            if (*(uint64_u *)&g_1424fe9f8 == 0) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
            }
            v6 = *(ptr_u *)&g_1424fe9f8;
            if (v6 != NULL) {
                v7 = (struct s_14078cba0_35 *)v5->f0x50_64;
                if (v7 == NULL) goto continue_b14;
                while (v7 != v6) {
                    v7 = (struct s_14078cba0_35 *)v7->f0x80_64;
                    if (v7 == NULL) goto continue_b14;
                }
            }
            if ((uint32_t)sub_14080cf10(v5, 0) == 0) {
                v4 = 0;
                goto L_b17;
            }
        continue_b14:
            v3 = (struct s_14078cba0_33 *)v3->f0x0_64;
        } while (v3 != NULL);
        v4 = 1;
    }
L_b17:
    v8 = (struct s_14078cba0_36 *)local_38;
    if (v8 != NULL && local_20 == 0) {
        local_20 = 1;
        v8->f0x40_32 = v8->f0x40_32 - 1;
        v9 = local_28;
        v10 = (struct s_14078cba0_37 *)local_38;
        if (v9 != v10->f0x28_64) {
            sub_1403933c0(v10, v9);
            v10 = (struct s_14078cba0_37 *)local_38;
        }
        v10->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
        local_30 = 0;
        v8 = (struct s_14078cba0_36 *)local_38;
    }
    if (v8 != NULL && local_20 == 0) {
        local_20 = 1;
        v8->f0x40_32 = v8->f0x40_32 - 1;
        v11 = local_28;
        v12 = (struct s_14078cba0_39 *)local_38;
        if (v11 != v12->f0x28_64) {
            sub_1403933c0(v12, v11);
            v12 = (struct s_14078cba0_39 *)local_38;
        }
        v12->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
    }
    return v4;
}
