/* sub_1412bda80 @ 0x1412bda80
 * 535 bytes, 7 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bda92 __chkstk
 *   0x1412bdaf3 sub_1411f3af0
 *   0x1412bdb08 sub_14121e620
 *   0x1412bdb1c sub_14121ec30
 *   0x1412bdb3f sub_141215590
 *   0x1412bdb75 sub_1412153d0
 *   0x1412bdbbe sub_1412153d0
 *   0x1412bdc04 sub_141215590
 *   0x1412bdc26 sub_141215300
 *   0x1412bdc56 sub_14121ed50
 *   0x1412bdc64 sub_14121eb10
 *   0x1412bdc6c sub_14121e670
 *   0x1412bdc7e __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5a9d0 "key"
 *   0x141f8ca70 "X942KDF-ASN1"
 *   0x141f8caf4 "cekalg"
 *   0x141fc39a4 "ukm"
 * interface:
 *   signature: i64@rax sub_1412bda80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e6d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eb10_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bda80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bda80_32) == 40, "");

struct s_1412bda80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bda80_33) == 40, "");

struct s_1412bda80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bda80_34) == 40, "");

struct s_1412bda80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bda80_35) == 40, "");

struct s_1412bda80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bda80_36) == 40, "");

// 0x1412bda80 sub_1412bda80 (535 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bda80(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v2, v3, v4, v5, v13;
    struct s_1411f3af0_0 *v6;
    void *v7;
    struct s_14121e6d0_0 *v8;
    struct s_14121eb10_0 *v9;
    uint32_t v10;
    struct s_1412bda80_32 *v11;
    struct s_1412bda80_33 *v12;
    struct s_1412bda80_34 *v14;
    struct s_1412bda80_35 *v15;
    struct s_1412bda80_36 *v16;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[40];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint128_t local_100;
    uint128_t local_f0;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint8_t local_b0[88];

    __chkstk();
    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a9;
    v5 = a10;
    local_158 = (uint64_t)a1;
    v6 = (struct s_1411f3af0_0 *)a8;
    local_168 = v1;
    local_160 = a2;
    v7 = (void *)sub_1411f3af0(v6);
    v8 = (struct s_14121e6d0_0 *)sub_14121e620(v4, "X942KDF-ASN1", v5);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = (struct s_14121eb10_0 *)sub_14121ec30(v8);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = (struct s_1412bda80_32 *)sub_141215590(local_150, "digest", v7, 0);
        local_128 = *(uint128_u *)v11;
        local_118 = *(uint128_u *)((void *)v11 + 16);
        local_108 = v11->f0x20_64;
        v12 = (struct s_1412bda80_33 *)sub_1412153d0(local_150, "key", a3, a4);
        local_100 = *(uint128_u *)v12;
        local_f0 = *(uint128_u *)((void *)v12 + 16);
        local_e0 = v12->f0x20_64;
        if (v2 == 0) {
            v13 = (uint64_t)&local_d8;
        } else {
            v14 = (struct s_1412bda80_34 *)sub_1412153d0(local_150, "ukm", v2, v3);
            local_d8 = *(uint128_u *)v14;
            local_c8 = *(uint128_u *)((void *)v14 + 16);
            local_b8 = v14->f0x20_64;
            v13 = (uint64_t)local_b0;
        }
        v15 = (struct s_1412bda80_35 *)sub_141215590(local_150, "cekalg", local_168, 0);
        *(uint128_u *)v13 = *(uint128_u *)v15;
        *(uint128_u *)(v13 + 16) = *(uint128_u *)((void *)v15 + 16);
        *(uint64_u *)(v13 + 32) = v15->f0x20_64;
        v16 = (struct s_1412bda80_36 *)sub_141215300(local_150);
        *(uint128_u *)(v13 + 40) = *(uint128_u *)v16;
        *(uint128_u *)(v13 + 56) = *(uint128_u *)((void *)v16 + 16);
        *(uint64_u *)(v13 + 72) = v16->f0x20_64;
        v10 = (int32_t)sub_14121ed50(v9) > 0;
    }
    sub_14121eb10(v9);
    sub_14121e670(v8);
    return v10;
}
