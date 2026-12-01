/* sub_14170ebb0 @ 0x14170ebb0
 * 584 bytes, 22 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ebdd sub_141716c80
 *   0x14170ec35 sub_1417117d0
 *   0x14170ec40 __intrinsic_setjmp (import)
 *   0x14170ec4b ExitProcess (import)
 *   0x14170ec62 sub_141716eb0
 *   0x14170ec77 sub_1417117b0
 *   0x14170ec84 sub_14170e9f0
 *   0x14170ecb7 sub_141716e20
 *   0x14170ed2b sub_140004510
 *   0x14170ed69 sub_1417117f0
 *   0x14170ed8b sub_141716d90
 *   0x14170eda7 sub_141716d20
 *   0x14170ede8 sub_141716b80
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f431fc "1.2.3"
 *   0x14206b8e0 "zlib memory error"
 *   0x14206b8f8 "zlib stream error"
 *   0x14206b910 "zlib version error"
 *   0x14206b928 "Unknown zlib error"
 * interface:
 *   signature: i64@rax sub_14170ebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170ebb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1132];
    uint32_t f0x46c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_32) == 1136, "");

struct s_14170ebb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1136];
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_33) == 1140, "");

struct s_14170ebb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1140];
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_34) == 1144, "");

struct s_14170ebb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_35) == 1152, "");

struct s_1417117d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141716eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417117b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14170e9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ebb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_36) == 452, "");

struct s_14170ebb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_37) == 452, "");

struct s_141716e20_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ebb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_38) == 448, "");

struct s_14170ebb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_39) == 448, "");

struct s_14170ebb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_40) == 408, "");

struct s_14170ebb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_41) == 416, "");

struct s_14170ebb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_42) == 424, "");

struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ebb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_43) == 448, "");

struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

struct s_14170ebb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_44) == 448, "");

struct s_14170ebb0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_45) == 448, "");

struct s_14170ebb0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_46) == 376, "");

struct s_14170ebb0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_47) == 452, "");

struct s_14170ebb0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ebb0_48) == 380, "");

struct s_141716b80_0; /* likely: accessed elsewhere (types.h) */

// 0x14170ebb0 sub_14170ebb0 (584 bytes)
// likely: the result (heuristic)
uint64_t sub_14170ebb0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v8, v9, v10;
    struct s_1417117d0_0 *v3;
    uint32_t v5, v6;
    void *v7;
    uint8_t local_48[32];
    uint32_t local_28;
    uint64_t local_20;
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
    local_28 = 0;
    local_20 = sub_141716c80(1, v2, v1);
    if (local_20 == 0) {
        return 0;
    }
    *(uint32_u *)(local_20 + 1132) = 0x7fffffff;
    *(uint32_u *)(local_20 + 1136) = 0x7fffffff;
    *(uint32_u *)(local_20 + 1140) = 0;
    v3 = (struct s_1417117d0_0 *)local_20;
    *(uint64_u *)(local_20 + 1144) = 0;
    if ((uint32_t)__intrinsic_setjmp(sub_1417117d0(v3, longjmp, 256), local_48, 256) /* likely */ != 0) {
        ExitProcess(0) /* likely */;
        __trap("bp");
    }
    sub_141716eb0(local_20, a5, a6, a7);
    sub_1417117b0(local_20, shadow_1, shadow_2, shadow_3);
    if ((uint32_t)sub_14170e9f0(local_20, shadow_0) == 0) {
        local_28 = 1;
    }
    if (local_28 == 0) {
        *(uint32_u *)(local_20 + 448) = 8192;
        v4 = sub_141716e20(local_20, *(uint32_u *)(local_20 + 448));
        *(uint64_u *)(local_20 + 440) = v4;
        if (*(uint64_u *)(local_20 + 440) == 0) {
            local_28 = 1;
        }
    }
    *(ptr_u *)(local_20 + 400) = (void *)sub_14170eb10;
    *(ptr_u *)(local_20 + 408) = (void *)sub_14170eb80;
    *(uint64_u *)(local_20 + 416) = local_20;
    v5 = local_28;
    if (v5 == 0) {
        v6 = (uint32_t)sub_140004510(local_20 + 352, "1.2.3", v5 + 88);
        if (v6 == -6) {
            v7 = (void *)"zlib version error";
        } else if (v6 == -4) {
            v7 = (void *)"zlib memory error";
        } else if (v6 == -2) {
            v7 = (void *)"zlib stream error";
        } else {
            if (v6 == 0) goto L_b18;
            v7 = (void *)"Unknown zlib error";
        }
        sub_1417117f0(local_20, v7);
        local_28 = 1;
    }
L_b18:
    if (local_28 == 0) {
        *(uint64_u *)(local_20 + 368) = *(uint64_u *)(local_20 + 440);
        *(uint32_u *)(local_20 + 376) = *(uint32_u *)(local_20 + 448);
        sub_141716b80(local_20, 0, 0);
        return local_20;
    }
    sub_141716d90(local_20, *(uint64_u *)(local_20 + 440));
    v8 = a5;
    v9 = a7;
    v10 = local_20;
    *(uint64_u *)(local_20 + 440) = 0;
    sub_141716d20(v10, v9, v8);
    return 0;
}
