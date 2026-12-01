/* sub_140ffe2b0 @ 0x140ffe2b0
 * 366 bytes, 25 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffe2cd sub_140fa0810
 *   0x140ffe2e1 sub_140fa0810
 *   0x140ffe2e9 sub_140fa1570
 *   0x140ffe2f5 sub_140ffe620
 *   0x140ffe378 sub_140fff210
 *   0x140ffe3c6 sub_140fb7a00
 *   0x140ffe40b sub_140ffe4d0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffe2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffe2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe2b0_0) == 225, "");

struct s_140ffe2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe2b0_1) == 28, "");

struct s_140ffe2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe2b0_32) == 225, "");

struct s_140ffe620_1; /* likely: accessed elsewhere (types.h) */

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_140ffe2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe2b0_33) == 32, "");

// 0x140ffe2b0 sub_140ffe2b0 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140ffe2b0(struct s_140ffe2b0_0 *a1, struct s_140ffe2b0_1 *a2)
{
    uint64_t v1, v8, v10;
    uint8_t v2, v7;
    struct s_140ffe2b0_32 *v3;
    struct s_140ffe620_1 *v4;
    void *v5, *v6, *v11;
    struct s_140ffe2b0_33 *v9;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a1->f0xe0_8 != 0) {
        v1 = 32;
        v2 = 0;
    } else {
        v3 = (struct s_140ffe2b0_32 *)sub_140fa0810();
        if (v3->f0xe0_8 == 0) {
            v4 = (struct s_140ffe620_1 *)sub_140fa1570(sub_140fa0810());
        } else {
            v4 = (void *)v3 + 32;
        }
        if ((uint32_t)sub_140ffe620((void *)a1 + 32, v4) != 1) {
            v1 = 32;
            v2 = 0;
        } else {
            a1->f0xe0_8 = 1;
            v1 = 32;
            v2 = 1;
        }
    }
    v5 = (void *)a2->f0x10_64;
    v6 = (void *)a1 + v1;
    if ((uint64_t)v5 == (uint64_t)v5 + ((uint64_t)a2->f0x18_32 << 3)) {
        sub_140ffe4d0(a1);
        return;
    }
    v7 = 1;
    do {
        v8 = *(uint64_u *)v5;
        *(uint64_u *)local_58 = v8;
        *(uint32_u *)&local_58[8] = 0;
        local_48 = *(uint128_u *)local_58;
        v9 = (struct s_140ffe2b0_33 *)sub_140fff210(v6, &local_48, shadow_0);
        if (v9 != NULL) {
            if (v8 != -1) {
                v10 = *(uint64_u *)(v6 + 32);
                v11 = (void *)v9 - 24;
                if ((uint64_t)v11 < v10 || *(uint64_u *)v11 != v8) {
                    if ((uint64_t)&v9->f0x18_64 > v10 + (((uint64_t)*(uint32_u *)(v6 + 40) * 3 - 3) << 3) || v9->f0x18_64 != v8) {
                        sub_140fb7a00(v6 + 48, v8, shadow_1);
                    }
                }
            }
            if (v7 != 0) {
                v7 = 1;
                goto continue_b20;
            }
        }
        v7 = 0;
    continue_b20:
        v5 = v5 + 8;
    } while ((uint64_t)v5 != a2->f0x10_64 + ((uint64_t)a2->f0x18_32 << 3));
    if (v7 == 0 && v2 == 0) {
        return;
    }
    sub_140ffe4d0(a1);
    return;
}
