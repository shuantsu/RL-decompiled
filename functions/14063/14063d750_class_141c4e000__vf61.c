/* class_141c4e000::vf61 @ 0x14063d750
 * name: class_141c4e000::vf61 (vtable); C name class_141c4e000__vf61
 * 539 bytes, 17 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063d81d (indirect)
 *   0x14063d860 sub_14070def0
 *   0x14063d86c sub_140713a20
 *   0x14063d92c (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424fd920 g_1424fd920 read|write 8
 * class: class_141c4e000 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 61 of 0x141c4e000 vtable_141c4e000 [code]
 * interface:
 *   signature: i32@rax class_141c4e000__vf61(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4e000; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_14063d750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d750_32) == 116, "");

struct s_14063d750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14063d750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d750_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14063d750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14063d750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063d750_34) == 136, "");

// 0x14063d750 class_141c4e000__vf61 (539 bytes)
// likely: the result (heuristic)
int32_t class_141c4e000__vf61(struct class_141c4e000 *this)
{
    uint32_t v1;
    struct s_14063d750_32 *v2;
    uint64_t v3;
    int32_t v4, v8;
    struct s_14063d750_33 *v5;
    void *v6;
    struct s_14063d750_34 *v7;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint8_t local_38[8];
    uint64_t local_30;

    local_160 = *(uint32_u *)&g_1422b5170;
    local_15c = 0;
    local_158 = *(uint32_u *)&g_1422b5178;
    local_154 = *(uint32_u *)&g_1424f20d8;
    local_150 = 0;
    local_148 = 0;
    local_140 = 0;
    local_12c = 0;
    local_138 = 1;
    local_134 = 1;
    local_130 = 1;
    local_124 = 0;
    local_11c = 0;
    local_114 = 0;
    local_10c = 0;
    local_104 = 1;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_168 = (uint64_t)&g_141a688f8;
    *(uint64_u *)local_d8 = 0;
    local_d0 = 0;
    local_f8 = 1;
    if (this != NULL) {
        this->vt->vf13(this, &local_168) /* likely */;
    }
    v1 = *(uint32_u *)local_d8;
    v2 = (struct s_14063d750_32 *)this->f0x60_64;
    if (v2 == NULL) {
        return v1;
    }
    if ((int32_t)v2->f0x70_32 < 1) {
        return v1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + v2->f0x68_64);
        if (v5 != NULL) {
            if (*(uint64_u *)&g_1424fd920 == 0) {
                *(uint64_u *)&g_1424fd920 = sub_14070def0(u"Engine");
                sub_140713a20();
            }
            v6 = *(ptr_u *)&g_1424fd920;
            if (v6 != NULL) {
                v7 = (struct s_14063d750_34 *)v5->f0x50_64;
                if (v7 == NULL) {
                    v5 = NULL;
                } else {
                    while (v7 != v6) {
                        v7 = (struct s_14063d750_34 *)v7->f0x80_64;
                        if (v7 == NULL) {
                            v5 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        if (v5 != NULL) {
            local_c0 = *(uint32_u *)&g_1422b5170;
            local_bc = 0;
            local_b8 = *(uint32_u *)&g_1422b5178;
            local_b4 = *(uint32_u *)&g_1424f20d8;
            local_b0 = 0;
            local_a8 = 0;
            local_a0 = 0;
            local_8c = 0;
            local_98 = 1;
            local_94 = 1;
            local_90 = 1;
            local_84 = 0;
            local_7c = 0;
            local_74 = 0;
            local_6c = 0;
            local_64 = 1;
            local_5c = 0;
            local_54 = 0;
            local_4c = 0;
            local_44 = 0;
            local_c8 = (uint64_t)&g_141a688f8;
            *(uint64_u *)local_38 = 0;
            local_30 = 0;
            local_58 = 1;
            VCALL(v5, 13)(v5, &local_c8) /* likely */;
            v1 = v1 + *(uint32_u *)local_38;
        }
        v8 = v4 + 1;
        v2 = (struct s_14063d750_32 *)this->f0x60_64;
        v3 = v3 + 8;
        v4 = v8;
    } while (v4 < (int32_t)v2->f0x70_32);
    return v1;
}
