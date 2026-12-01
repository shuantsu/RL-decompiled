/* class_141e15df8::vf103 @ 0x140d40d20
 * name: class_141e15df8::vf103 (vtable); C name class_141e15df8__vf103
 * 455 bytes, 25 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3260
 * calls:
 *   0x140d40db9 sub_140398300
 *   0x140d40e05 sub_14038e7a0
 *   0x140d40e29 (indirect)
 *   0x140d40e5d sub_14038f780
 *   0x140d40e83 sub_140396550
 *   0x140d40e91 sub_140396550
 *   0x140d40e9f sub_140324820
 *   0x140d40eb2 sub_140324820
 *   0x140d40ec6 __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e048e0 u"-SteamConnectID=%llu -SteamConnectIP=%s"
 *   0x141e04930 "connect"
 *   0x141e04940 u"Successfully set the friend join URL: %s"
 *   0x141e049a0 u"Failed to set the friend join URL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * class: class_141e15df8 (slot 103, introduced)
 * vtable slots:
 *   slot 103 of 0x141e15df8 vtable_141e15df8 [code]
 * interface:
 *   signature: void class_141e15df8__vf103(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d40d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40d20_1) == 64, "");

struct s_140d40d20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40d20_2) == 12, "");

struct s_140d40d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40d20_32) == 352, "");

struct s_140d40d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d40d20_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d40d20 class_141e15df8__vf103 (455 bytes)
// likely: that there is no result (heuristic)
void class_141e15df8__vf103(uint64_t a1, struct s_140d40d20_1 *a2, struct s_140d40d20_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v5, v7, v12;
    bool v2;
    uint64_t v4, v6, v10, v15;
    void *v8, *v13;
    uint8_t v9;
    struct s_140d40d20_33 *v11;
    struct s_140396550_0 *v14;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_d0 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else if (a4 == 0 || (a4 != 1 && a4 != 2 && a4 != 3)) {
        if (v2) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a3->f0x0_64;
        }
        sub_140398300(&local_e0, u"-SteamConnectID=%llu -SteamConnectIP=%s", a2->f0x0_64, v6, 0, 0, 0) /* likely */;
        v4 = local_e0;
        local_f0 = v4;
        v7 = local_d8;
        local_e8 = v7;
        local_e4 = local_d4;
        v3 = v7;
        v5 = 2;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    }
    v8 = *(ptr_u *)&g_14250dd38;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = *(uint64_u *)(*(uint64_u *)v8 + 344);
        v11 = (struct s_140d40d20_33 *)sub_14038e7a0(local_c8, v3 != 0 ? v4 : (uint64_t)&g_141a682c0);
        v12 = v5 | 1;
        local_f8 = v12;
        if ((uint8_t)((fn_t)v10)(*(uint64_u *)&g_14250dd38, "connect", v11->f0x80_64) /* likely */ == 0) {
            v5 = v12;
            v9 = 0;
        } else {
            v5 = v12;
            v9 = 1;
        }
    }
    if (((uint8_t)v5 & 1) != 0) {
        v13 = (void *)local_48;
        if (v13 != NULL) {
            *(uint8_t *)v13 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
    }
    v14 = *(ptr_u *)&g_1422b1420;
    if (v9 == 0) {
        sub_140396550(v14, 849, u"Failed to set the friend join URL") /* likely */;
    } else {
        sub_140396550(v14, 849, u"Successfully set the friend join URL: %s", v3 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    a2->f0x38_64 = 0;
    v15 = a2->f0x30_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a2->f0x30_64 = 0;
    }
    return;
}
