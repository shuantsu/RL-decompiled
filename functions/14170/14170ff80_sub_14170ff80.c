/* sub_14170ff80 @ 0x14170ff80
 * 385 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ffb0 sub_141716c80
 *   0x14170fff3 sub_1417117d0
 *   0x14170fffe __intrinsic_setjmp (import)
 *   0x141710009 ExitProcess (import)
 *   0x141710020 sub_141716eb0
 *   0x141710035 sub_1417117b0
 *   0x141710042 sub_14170e9f0
 *   0x141710075 sub_141716e20
 *   0x1417100b0 sub_141716d90
 *   0x1417100d0 sub_141716d20
 *   0x1417100e9 sub_141716a70
 *   0x1417100f2 sub_1417101f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14170ff80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170ff80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1132];
    uint32_t f0x46c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_32) == 1136, "");

struct s_14170ff80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1136];
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_33) == 1140, "");

struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141716eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417117b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14170e9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ff80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_34) == 452, "");

struct s_14170ff80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_35) == 452, "");

struct s_141716e20_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ff80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_36) == 448, "");

struct s_14170ff80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_37) == 448, "");

struct s_14170ff80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_38) == 448, "");

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ff80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ff80_39) == 448, "");

struct s_141716a70_0; /* likely: accessed elsewhere (types.h) */

struct s_1417101f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14170ff80 sub_14170ff80 (385 bytes)
// likely: the result (heuristic)
uint64_t sub_14170ff80(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_1417117d0_0 *v3;
    uint8_t local_38[32];
    uint32_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = a5;
    v2 = a6;
    local_18 = 0;
    local_10 = sub_141716c80(1, v2, v1);
    if (local_10 == 0) {
        return 0;
    }
    *(uint32_u *)(local_10 + 1132) = 0x7fffffff;
    v3 = (struct s_1417117d0_0 *)local_10;
    *(uint32_u *)(local_10 + 1136) = 0x7fffffff;
    if ((uint32_t)__intrinsic_setjmp(sub_1417117d0(v3, longjmp, 256), local_38, 256) /* likely */ != 0) {
        ExitProcess(0) /* likely */;
        __trap("bp");
    }
    sub_141716eb0(local_10, a5, a6, a7);
    sub_1417117b0(local_10, shadow_1, shadow_2, shadow_3);
    if ((uint32_t)sub_14170e9f0(local_10, shadow_0) == 0) {
        local_18 = 1;
    }
    *(uint32_u *)(local_10 + 448) = 8192;
    if (local_18 == 0) {
        v4 = sub_141716e20(local_10, *(uint32_u *)(local_10 + 448));
        *(uint64_u *)(local_10 + 440) = v4;
        if (*(uint64_u *)(local_10 + 440) == 0) {
            local_18 = 1;
        }
    }
    if (local_18 == 0) {
        sub_141716a70(local_10, 0, 0, 0);
        sub_1417101f0(local_10);
        return local_10;
    }
    sub_141716d90(local_10, *(uint64_u *)(local_10 + 440));
    v5 = a5;
    v6 = a7;
    v7 = local_10;
    *(uint64_u *)(local_10 + 440) = 0;
    sub_141716d20(v7, v6, v5);
    return 0;
}
