/* sub_1406434d0 @ 0x1406434d0
 * 504 bytes, 15 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643502 (indirect)
 *   0x140643545 (indirect)
 *   0x140643555 (indirect)
 *   0x140643569 sub_14062bd10
 *   0x1406435cb sub_14059a500
 *   0x1406435dc sub_14058a180
 *   0x140643660 (indirect)
 *   0x140643694 sub_1403963c0
 *   0x1406436b1 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c4b070 u"Streaming out texture memory! Saved %.2f MB."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1406434d0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406434d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406434d0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406434d0_0) == 12, "");

struct s_1406434d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406434d0_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406434d0_32) == 24, "");

struct s_1406434d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14059a500_0 * */
    uint8_t _pad_0x120[260];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406434d0_33) == 556, "");

struct s_14059a500_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406434d0 sub_1406434d0 (504 bytes)
// likely: that there is no result (heuristic)
void sub_1406434d0(struct s_1406434d0_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v2, *v3, *v14, *v16;
    struct s_1406434d0_32 *v4;
    uint32_t v5, v6, v7, v8, v12;
    int32_t v9, v11, v13;
    struct s_1406434d0_33 *v10;
    uint128_t v15;
    uint8_t local_68[4];
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    *(uint32_u *)a3 = 0;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 81)(v1) /* likely */;
    v2 = *(ptr_u *)&g_1424f43b0;
    shadow_3 = 0xffffffff;
    shadow_1 = 0xffffffff;
    VCALL(v2, 31)(v2, local_68, &shadow_3, &shadow_1, 0xffffffff) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 178)(v3) /* likely */;
    v4 = (struct s_1406434d0_32 *)a1->f0x0_64;
    v5 = a1->f0x8_32;
    local_58 = (uint64_t)v4;
    sub_14062bd10(v4, v5);
    if (a2 < 1) {
        v6 = 0;
    } else {
        v7 = 1;
        v8 = 0;
        v6 = 0;
        while (v7 != 0) {
            v7 = v8 ^ 1;
            if ((int32_t)a1->f0x8_32 < 1) goto continue_b12;
            v9 = 0;
            do {
                if ((int32_t)v6 >= a2) break;
                v10 = (struct s_1406434d0_33 *)v4->f0x0_64;
                v11 = v10->f0x228_32 - 1;
                if ((v4->f0xc_32 != 0 && v8 == 0) || v11 < (int32_t)v4->f0x14_32) goto continue_b10;
                if ((uint32_t)sub_14059a500(v10->f0x118_64, __noarg, (uint32_t)v11) != 0) {
                    v12 = v4->f0x8_32;
                    v6 = v6 + (v12 - (uint32_t)sub_14058a180(v4->f0x0_64, (uint32_t)v11));
                    a1 = (struct s_1406434d0_0 *)shadow_0;
                    *(uint32_u *)(v4->f0x0_64 + 552) = v11;
                    *(uint32_u *)(v4->f0x0_64 + 548) = v11;
                    v7 = 1;
                }
            continue_b10:
                v13 = v9 + 1;
                v4 = (void *)v4 + 24;
                v9 = v13;
            } while (v9 < (int32_t)a1->f0x8_32);
            v4 = (struct s_1406434d0_32 *)local_58;
        continue_b12:
            if ((int32_t)v6 >= a2) break;
            v8 = 1;
        }
        a3 = (void *)shadow_2;
    }
    v14 = *(ptr_u *)&g_1424f43b0;
    local_5c = 0xffffffff;
    local_60 = 0xffffffff;
    local_64 = 0xffffffff;
    VCALL(v14, 31)(v14, &local_5c, &local_60, &local_64) /* likely */;
    v15 = v_sitof32x4((uint128_t)v6);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Streaming out texture memory! Saved %.2f MB.", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.0009765625f * 0.0009765625f), 0, 32))) /* likely */;
    *(uint32_u *)a3 = (int32_t)v6 >= a2;
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 82)(v16) /* likely */;
    return;
}
