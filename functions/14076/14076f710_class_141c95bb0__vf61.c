/* class_141c95bb0::vf61 @ 0x14076f710
 * name: class_141c95bb0::vf61 (vtable); C name class_141c95bb0__vf61
 * 336 bytes, 11 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076f7d0 (indirect)
 *   0x14076f80d sub_1402d86e0
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a688f8 g_141a688f8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f1f14 g_1424f1f14 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141c95bb0 (slot 61, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 61 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: i32@rax class_141c95bb0__vf61(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x148_32 */

struct s_14076f710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076f710_32) == 28, "");

struct s_14076f710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076f710_33) == 60, "");

// 0x14076f710 class_141c95bb0__vf61 (336 bytes)
// likely: the result (heuristic)
int32_t class_141c95bb0__vf61(struct class_141c95bb0 *this)
{
    uint64_t v1;
    int32_t v2;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_bc[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_6c;
    uint64_t local_64;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint64_t local_44;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint8_t local_18[8];
    uint64_t local_10;

    if (*(uint32_u *)&g_1424f1f14 == 0) {
        local_a0 = *(uint32_u *)&g_1422b5170;
        local_9c = 0;
        local_98 = *(uint32_u *)&g_1422b5178;
        local_94 = *(uint32_u *)&g_1424f20d8;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_6c = 0;
        local_78 = 1;
        local_74 = 1;
        local_70 = 1;
        local_64 = 0;
        local_5c = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 1;
        local_3c = 0;
        local_34 = 0;
        local_2c = 0;
        local_24 = 0;
        local_a8 = (uint64_t)&g_141a688f8;
        *(uint64_u *)local_18 = 0;
        local_10 = 0;
        local_38 = 1;
        if (this != NULL) {
            this->vt->vf13(this, &local_a8) /* likely */;
        }
        v1 = *(uint32_u *)local_18;
    } else {
        v1 = 0;
    }
    local_d8 = (uint64_t)this + 288;
    local_d0 = 0;
    local_cc = 1;
    local_c8 = (uint64_t)this + 304;
    local_c0 = 0xffffffff;
    *(uint64_u *)local_bc = 0;
    if (this->f0x148_32 == 0) {
        v2 = 0;
    L_b7:
        if (v2 < 0 || v2 >= *(int32_u *)(local_c8 + 24)) {
            return v1;
        }
        v1 = (uint32_t)(v1 + ((uint64_t)*(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_d8 + (int64_t)v2 * 24 + 8) + 56) << 2));
        local_c0 = local_c0 & ~local_cc;
    }
    sub_1402d86e0(&local_d0);
    v2 = *(uint32_u *)local_bc;
    goto L_b7;
}
