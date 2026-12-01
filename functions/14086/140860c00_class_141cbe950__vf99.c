/* class_141cbe950::vf99 @ 0x140860c00
 * name: class_141cbe950::vf99 (vtable); C name class_141cbe950__vf99
 * 579 bytes, 30 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140860c2d sub_140871680
 *   0x140860c70 sub_14094d1d0
 *   0x140860c96 (indirect)
 *   0x140860cd3 sub_1403c4d50
 *   0x140860d08 sub_140396550
 *   0x140860d1d sub_140324820
 *   0x140860d6c sub_1403a9c70
 *   0x140860d7f (indirect)
 *   0x140860d9b sub_140877290
 *   0x140860daa sub_1406ce4c0
 *   0x140860de5 sub_1403c4d50
 *   0x140860e0a sub_140893880
 *   0x140860e1f sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3428 u"Activated %s %i %i %i"
 *   0x141cb3460 u"Failed to find streaming level object, LevelName: '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fbf68 g_1424fbf68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbe950 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbe950 vtable_141cbe950 [code]
 * interface:
 *   signature: void class_141cbe950__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbe950; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xf0_64, f0x180_64 */

struct s_140860c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_32) == 208, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140860c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140860c00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_33) == 1608, "");

struct s_140860c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140860c00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_34) == 672, "");

struct s_140860c00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_35) == 8, "");

struct s_140860c00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140860c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140860c00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_37) == 136, "");

struct s_140860c00_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860c00_38) == 12, "");

// 0x140860c00 class_141cbe950__vf99 (579 bytes)
// likely: that there is no result (heuristic)
void class_141cbe950__vf99(struct class_141cbe950 *this)
{
    struct s_140860c00_32 *v1;
    struct class_141cbe950 *v2;
    uint64_t v3, v6, v7, v13, v14, v16;
    struct s_140860c00_37 *v4;
    struct s_140860c00_38 *v5;
    void *v8;
    struct s_140860c00_34 *v9;
    struct s_140860c00_35 *v10;
    uint32_t v11, v15;
    struct s_140860c00_36 *v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = (struct s_140860c00_32 *)sub_140871680((void *)this + 376, this->f0x180_64);
    if (v1 == NULL) {
        v2 = (struct class_141cbe950 *)sub_140877290(this);
        if (v2 == NULL) {
            v3 = sub_1406ce4c0();
            if (v3 == 0) {
                v2 = this;
            } else {
                v4 = (struct s_140860c00_37 *)this->f0x50_64;
                while (v4 != NULL) {
                    if ((uint64_t)v4 == v3) {
                        v2 = this;
                        goto L_b24;
                    }
                    v4 = (struct s_140860c00_37 *)v4->f0x80_64;
                }
                v2 = NULL;
            }
        }
    L_b24:
        v5 = (struct s_140860c00_38 *)sub_1403c4d50((void *)this + 384, &local_58);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140893880(v2, u"Failed to find streaming level object, LevelName: '%s'", v6) /* likely */;
        local_50 = 0;
        v7 = local_58;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
    } else {
        v8 = (void *)this->f0xf0_64;
        if ((*(uint8_t *)(v8 + 16) & 1) == 0) {
            if ((*(uint8_t *)(v8 + 80) & 1) != 0) {
                v1->f0xcc_32 = v1->f0xcc_32 & 0xfffffeff;
            }
        } else {
            v1->f0xcc_32 = v1->f0xcc_32 | 0x180;
        }
        v9 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
        if (v9 == NULL) {
            return;
        }
        do {
            v10 = (struct s_140860c00_35 *)VCALL(v9, 179)(v9) /* likely */;
            if (v10 == NULL) goto continue_b14;
            v11 = v1->f0xcc_32;
            v12 = (struct s_140860c00_36 *)sub_1403c4d50((void *)v1 + 96, &local_58);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 758, u"Activated %s %i %i %i", v13, (v11 >> 7) & 1, (v11 >> 8) & 1, (v11 >> 9) & 1) /* likely */;
            local_50 = 0;
            v14 = local_58;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_58 = 0;
            }
            local_48 = (uint64_t)v1;
            v15 = v1->f0xcc_32;
            local_40 = (v15 >> 7) & 1;
            local_3c = (v15 >> 8) & 1;
            local_38 = (v15 >> 9) & 1;
            v16 = *(uint64_u *)(v10->f0x0_64 + 536);
            ((fn_t)v16)(v10, sub_1403a9c70(v10, *(uint64_u *)&g_1424fbf68, 0), &local_48, 0) /* likely */;
        continue_b14:
            v9 = (struct s_140860c00_34 *)v9->f0x298_64;
        } while (v9 != NULL);
    }
    return;
}
