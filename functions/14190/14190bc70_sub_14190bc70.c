/* sub_14190bc70 @ 0x14190bc70
 * 897 bytes, 33 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01484
 * calls:
 *   0x14190bcc4 (indirect)
 *   0x14190bcd4 (indirect)
 *   0x14190bce0 (indirect)
 *   0x14190bce9 (indirect)
 *   0x14190bcfb sub_14191b350
 *   0x14190bd2b sub_141915970
 *   0x14190bd36 (indirect)
 *   0x14190bd3f (indirect)
 *   0x14190bd5f sub_141915890
 *   0x14190bd6a (indirect)
 *   0x14190bdad TlsGetValue (import)
 *   0x14190bdbb sub_14180d7e0
 *   0x14190bdc8 sub_1417dbf90
 *   0x14190bdde sub_1417c06e0
 *   0x14190be40 sub_141948310
 *   0x14190be4c TlsGetValue (import)
 *   0x14190be5a sub_14180d7e0
 *   0x14190be67 sub_1417d9950
 *   0x14190be7d sub_1417c07d0
 *   0x14190be89 sub_14190f3f0
 *   0x14190bea8 sub_1419116e0
 *   0x14190beb7 sub_141911bd0
 *   0x14190bebf sub_141914cb0
 *   0x14190beca sub_141914690
 *   0x14190bef6 sub_141917f50
 *   0x14190bf05 sub_141918120
 *   0x14190bf1e sub_141914fd0
 *   0x14190bf2d sub_141915390
 *   0x14190bf3c sub_14191af30
 *   0x14190bf47 sub_14191b350
 *   0x14190bf52 (indirect)
 *   0x14190bf5b (indirect)
 *   0x14190bf8c sub_141915970
 *   0x14190bf97 (indirect)
 *   0x14190bfa0 (indirect)
 *   0x14190bfd3 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ab90 g_14255ab90 read 8
 * interface:
 *   signature: void sub_14190bc70(i64 a0@rcx, v128 a1@xmm1)  [parameters likely, at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190bc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[92];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[220];
    uint64_t f0x168_64; /* struct s_14190bc70_36 * */
    uint8_t _pad_0x170[193];
    uint8_t f0x231_8;
    uint8_t _pad_0x232[22];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[8];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[360];
    uint64_t f0x3e8_64; /* struct s_14190bc70_32 * */
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[356];
    uint64_t f0x558_64;
    uint64_t f0x560_64; /* struct s_141948310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_0) == 1384, "");

struct s_14190bc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14190bc70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_32) == 16, "");

struct s_14190bc70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64; /* struct s_14190bc70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_33) == 1312, "");

struct s_14190bc70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14190bc70_35 * */
    uint8_t _pad_0x8[120];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_34) == 132, "");

struct s_1417dbf90_0; /* likely: accessed elsewhere (types.h) */

struct s_14190bc70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_35) == 64, "");

struct s_141948310_0; /* likely: accessed elsewhere (types.h) */

struct s_1417d9950_0; /* likely: accessed elsewhere (types.h) */

struct s_14190bc70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[972];
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190bc70_36) == 976, "");

// 0x14190bc70 sub_14190bc70 (897 bytes)
// likely: that there is no result (heuristic)
void sub_14190bc70(struct s_14190bc70_0 *a1, uint128_t a2)
{
    uint64_t rdx; // = rdx at entry
    struct s_14190bc70_34 *v1;
    struct s_1417dbf90_0 *v2;
    struct s_1417d9950_0 *v3;
    uint32_t v4, v5, v6;
    void *v7, *v8, *v13, *v14;
    uint64_t v9, v10, v11;
    float v12;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0xfffffffffffffffe;
    if (a1->f0x558_64 == 0) {
        sub_141915890(a1, a2);
        if ((uint8_t)VCALL(a1, 90)(a1) /* likely */ != 0) {
            return;
        }
        if (a1->f0x560_64 != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x3e8_64 + 8) + 1304);
            local_40 = 31;
            local_38 = (uint64_t)v1;
            local_30 = 0;
            v2 = (struct s_1417dbf90_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
            if (v2 == NULL) {
                v2 = (struct s_1417dbf90_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417dbf90(v2, 31);
            sub_1417c06e0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 62), 0);
            sub_141948310(a1->f0x560_64, (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4, a1->f0x248_64, a1->f0x260_64, 16, a1->f0x278_64, 2, a1->f0x28_32, a1->f0x3f0_32) /* likely */;
            v3 = (struct s_1417d9950_0 *)TlsGetValue(v1->f0x80_32) /* likely */;
            if (v3 == NULL) {
                v3 = (struct s_1417d9950_0 *)sub_14180d7e0(v1, __noarg, __noarg, __noarg) /* likely */;
            }
            sub_1417d9950(v3, 31);
            sub_1417c07d0(*(uint64_u *)&g_14255ab90, *(uint16_u *)(v1->f0x0_64 + 62), 0);
        }
        sub_14190f3f0(a1, a2);
        if ((a1->f0xc_32 & 0x4100) == 256) {
            v4 = a1->f0x8_32;
            if (v4 != 1) {
                if (v4 == 2) {
                    sub_141911bd0(a1);
                }
            } else {
                sub_1419116e0(a1);
            }
        }
        sub_141914cb0(a1);
        sub_141914690(a1, a2);
        if ((*(uint32_u *)(a1->f0x168_64 + 972) & 0x100) != 0 && (a1->f0xc_32 & 0x1000) != 0) {
            v5 = a1->f0x8_32;
            if (v5 != 1) {
                if (v5 == 2) {
                    sub_141918120(a1);
                }
            } else {
                sub_141917f50(a1);
            }
        }
        if (a1->f0x231_8 != 0) {
            v6 = a1->f0x8_32;
            if (v6 != 1) {
                if (v6 == 2) {
                    sub_141915390(a1);
                }
            } else {
                sub_141914fd0(a1);
            }
        }
        sub_14191af30(a1, a1->f0x248_64);
        sub_14191b350(a1, a2);
        v7 = (void *)VCALL(a1, 2)(a1) /* likely */;
        if (VCALL(v7, 2)(v7) /* likely */ == 0) {
            return;
        }
        local_50 = 0;
        local_58 = 0;
        shadow_0 = 0;
        shadow_2 = 0;
        shadow_3 = 0;
        sub_141915970(a1, &local_50, &local_58, &shadow_0, &shadow_2);
        v8 = (void *)VCALL(a1, 2)(a1) /* likely */;
        v9 = VCALL(v8, 8)(v8) /* likely */;
        local_70 = (uint64_t)&shadow_3;
        local_78 = shadow_0;
        v10 = local_50;
        v11 = local_58;
    } else {
        v12 = a1->f0x88_f32 - as_f32((uint32_t)a2);
        a1->f0x88_f32 = v12;
        if (!(v12 > 0.0f)) {
            if ((uint8_t)VCALL(a1, 90)(a1, rdx, v12) /* likely */ == 0) {
                VCALL(a1, 94)(a1) /* likely */;
            }
        }
        v13 = (void *)VCALL(a1, 2)(a1) /* likely */;
        if (VCALL(v13, 2)(v13) /* likely */ == 0) {
            return;
        }
        sub_14191b350(a1, a2);
        local_58 = 0;
        local_50 = 0;
        shadow_0 = 0;
        shadow_2 = 0;
        shadow_3 = 0;
        sub_141915970(a1, &local_58, &local_50, &shadow_0, &shadow_2);
        v14 = (void *)VCALL(a1, 2)(a1) /* likely */;
        v9 = VCALL(v14, 8)(v14) /* likely */;
        local_70 = (uint64_t)&shadow_3;
        local_78 = shadow_0;
        v10 = local_58;
        v11 = local_50;
    }
    VCALL(v9, 0)(v9, a1, v11, 0, shadow_2, v10) /* likely */;
    return;
}
