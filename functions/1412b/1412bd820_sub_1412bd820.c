/* sub_1412bd820 @ 0x1412bd820
 * 595 bytes, 11 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd831 __chkstk
 *   0x1412bd874 sub_1407045a0
 *   0x1412bd87c sub_14124a010
 *   0x1412bd896 sub_1411f24e0
 *   0x1412bd8b3 sub_1411f3af0
 *   0x1412bd8c8 sub_14121e620
 *   0x1412bd8dc sub_14121ec30
 *   0x1412bd8ff sub_141215590
 *   0x1412bd93b sub_1412153d0
 *   0x1412bd989 sub_1412153d0
 *   0x1412bd9d5 sub_141215590
 *   0x1412bd9fb sub_141215300
 *   0x1412bda2c sub_14121ed50
 *   0x1412bda39 sub_14121eb10
 *   0x1412bda41 sub_14121e670
 *   0x1412bda5b __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a9d0 "key"
 *   0x141f8ca70 "X942KDF-ASN1"
 *   0x141f8caf4 "cekalg"
 *   0x141fc39a4 "ukm"
 * interface:
 *   signature: i32@rax sub_1412bd820(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bd820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd820_32) == 40, "");

struct s_1412bd820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd820_33) == 40, "");

struct s_1412bd820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd820_34) == 40, "");

struct s_1412bd820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd820_35) == 40, "");

struct s_1412bd820_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd820_36) == 40, "");

// 0x1412bd820 sub_1412bd820 (595 bytes)
// likely: the result (heuristic)
int32_t sub_1412bd820(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1407045a0_0 *v1;
    struct s_1411f24e0_2 *v2;
    uint64_t v3, v4, v11;
    void *v5;
    struct s_14121e6d0_0 *v6;
    uint32_t v7, v15;
    struct s_14121eb10_0 *v8;
    struct s_1412bd820_32 *v9;
    struct s_1412bd820_33 *v10;
    struct s_1412bd820_34 *v12;
    struct s_1412bd820_35 *v13;
    struct s_1412bd820_36 *v14;
    uint64_t local_228;
    uint8_t local_220[40];
    uint8_t local_1f8[40];
    uint8_t local_1d0[40];
    uint8_t local_1a8[40];
    uint8_t local_180[40];
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint128_t local_130;
    uint128_t local_120;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint8_t local_e0[88];
    uint8_t local_88[56];

    __chkstk();
    v1 = (struct s_1407045a0_0 *)a8;
    v2 = (struct s_1411f24e0_2 *)a5;
    v3 = a6;
    local_228 = a2;
    v4 = sub_14124a010(sub_1407045a0(v1));
    if ((int32_t)sub_1411f24e0(local_88, 50, v2, 0) > 0) {
        v5 = (void *)sub_1411f3af0(v1);
        v6 = (struct s_14121e6d0_0 *)sub_14121e620(v4, "X942KDF-ASN1", 0);
        if (v6 == NULL) {
            v7 = 0;
            return v7;
        }
        v8 = (struct s_14121eb10_0 *)sub_14121ec30(v6);
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = (struct s_1412bd820_32 *)sub_141215590(local_220, "digest", v5, 0);
            local_158 = *(uint128_u *)v9;
            local_148 = *(uint128_u *)((void *)v9 + 16);
            local_138 = v9->f0x20_64;
            v10 = (struct s_1412bd820_33 *)sub_1412153d0(local_1f8, "key", a3, a4);
            local_130 = *(uint128_u *)v10;
            local_120 = *(uint128_u *)((void *)v10 + 16);
            local_110 = v10->f0x20_64;
            if (v3 == 0) {
                v11 = (uint64_t)&local_108;
            } else {
                v12 = (struct s_1412bd820_34 *)sub_1412153d0(local_1d0, "ukm", v3, a7);
                local_108 = *(uint128_u *)v12;
                local_f8 = *(uint128_u *)((void *)v12 + 16);
                local_e8 = v12->f0x20_64;
                v11 = (uint64_t)local_e0;
            }
            v13 = (struct s_1412bd820_35 *)sub_141215590(local_1a8, "cekalg", local_88, 0);
            *(uint128_u *)v11 = *(uint128_u *)v13;
            *(uint128_u *)(v11 + 16) = *(uint128_u *)((void *)v13 + 16);
            *(uint64_u *)(v11 + 32) = v13->f0x20_64;
            v14 = (struct s_1412bd820_36 *)sub_141215300(local_180);
            *(uint128_u *)(v11 + 40) = *(uint128_u *)v14;
            *(uint128_u *)(v11 + 56) = *(uint128_u *)((void *)v14 + 16);
            *(uint64_u *)(v11 + 72) = v14->f0x20_64;
            v7 = (int32_t)sub_14121ed50(v8) > 0;
        }
        sub_14121eb10(v8);
        sub_14121e670(v6);
        v15 = v7;
    } else {
        v15 = 0;
    }
    return v15;
}
