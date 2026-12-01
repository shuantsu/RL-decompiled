/* class_141e2d808::vf2 @ 0x140d86cd0
 * name: class_141e2d808::vf2 (vtable); C name class_141e2d808__vf2
 * 448 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86d3b sub_14038e7a0
 *   0x140d86d55 sub_140324e50
 *   0x140d86d75 sub_14038f780
 *   0x140d86d99 sub_14038e7a0
 *   0x140d86db3 sub_140324e50
 *   0x140d86dd2 sub_14038f780
 *   0x140d86df7 sub_14038e7a0
 *   0x140d86e11 sub_140324e50
 *   0x140d86e39 sub_14038f780
 *   0x140d86e66 EOS_RTC_JoinRoom (import)
 *   0x140d86e76 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e2d808 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2d808 vtable_141e2d808 [code]
 * interface:
 *   signature: void class_141e2d808__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2d808; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_32, f0x48_64, f0x50_32 */

struct s_140d86cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86cd0_32) == 136, "");

struct s_140d86cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86cd0_33) == 136, "");

struct s_140d86cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86cd0_34) == 136, "");

struct s_140d86cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86cd0_35) == 104, "");

// 0x140d86cd0 class_141e2d808__vf2 (448 bytes)
// likely: that there is no result (heuristic)
void class_141e2d808__vf2(struct class_141e2d808 *this)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    struct s_140d86cd0_35 *v7;
    uint64_t local_e08;
    uint64_t local_e00;
    uint64_t local_df8;
    uint64_t local_df0;
    uint64_t local_de8;
    uint64_t local_de0;
    uint8_t local_dd8[16];
    uint8_t local_dc8[128];
    uint64_t local_d48;
    uint8_t local_d38[128];
    uint64_t local_cb8;
    uint8_t local_ca8[128];
    uint64_t local_c28;
    uint8_t local_c18[1024];
    uint8_t local_818[1024];
    uint8_t local_418[1024];

    local_e08 = 1;
    local_de0 = 0;
    *(uint128_u *)local_dd8 = 0;
    local_e00 = this->f0x20_64;
    if (this->f0x30_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)this->f0x28_64;
    }
    sub_140324e50(local_c18, *(uint64_u *)(sub_14038e7a0(local_dc8, v1) + 128), 1024) /* likely */;
    v2 = (void *)local_d48;
    if (v2 != NULL) {
        *(uint8_t *)v2 = 0;
        if (local_d48 != (uint64_t)local_dc8) {
            sub_14038f780();
        }
    }
    local_df8 = (uint64_t)local_c18;
    if (this->f0x40_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)this->f0x38_64;
    }
    sub_140324e50(local_818, *(uint64_u *)(sub_14038e7a0(local_d38, v3) + 128), 1024) /* likely */;
    v4 = (void *)local_cb8;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_cb8 != (uint64_t)local_d38) {
            sub_14038f780();
        }
    }
    local_df0 = (uint64_t)local_818;
    if (this->f0x50_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)this->f0x48_64;
    }
    sub_140324e50(local_418, *(uint64_u *)(sub_14038e7a0(local_ca8, v5) + 128), 1024) /* likely */;
    v6 = (void *)local_c28;
    if (v6 != NULL) {
        *(uint8_t *)v6 = 0;
        if (local_c28 != (uint64_t)local_ca8) {
            sub_14038f780();
        }
    }
    local_de8 = (uint64_t)local_418;
    *(uint32_u *)local_dd8 = *(uint32_u *)local_dd8 | 8;
    v7 = (struct s_140d86cd0_35 *)this->f0x8_64;
    EOS_RTC_JoinRoom(v7->f0x60_64, &local_e08, v7, sub_140d772c0) /* likely */;
    return;
}
