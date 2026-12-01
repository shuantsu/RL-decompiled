/* sub_141586510 @ 0x141586510
 * 364 bytes, 23 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141586559 sub_141626760
 *   0x14158658c sub_141626760
 *   0x1415865b3 sub_1416253e0
 *   0x1415865e7 (indirect)
 *   0x141586617 sub_141622a80
 *   0x141586638 sub_141543270
 *   0x141586660 sub_141543270
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142531900 g_142531900 read 8
 *   0x142531908 g_142531908 read 4
 * interface:
 *   signature: void sub_141586510(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141586510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586510_2) == 24, "");

struct s_141586510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586510_1) == 177, "");

struct s_141626760_0; /* likely: accessed elsewhere (types.h) */

struct s_141586510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586510_32) == 36, "");

struct s_141586510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586510_33) == 177, "");

// 0x141586510 sub_141586510 (364 bytes)
// likely: that there is no result (heuristic)
void sub_141586510(uint64_t a1, struct s_141586510_1 *a2, struct s_141586510_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v3, v7;
    struct s_141626760_0 *v2;
    struct s_141586510_32 *v4;
    uint8_t v5, v6;
    void *v8;
    bool v9;
    uint32_t v10, v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint32_t local_20;
    uint32_t local_18;
    uint8_t local_10;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (struct s_141626760_0 *)a6;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    *(uint64_u *)local_28 = 0;
    local_20 = 0;
    if (a5 == 0) {
        v3 = (uint64_t)ret_addr;
        v4 = NULL;
    } else {
        sub_141626760(v2, shadow_1, &local_20, /*out rax*/ &v3);
        v4 = *(ptr_u *)local_28;
    }
    v5 = a2->f0xb0_8;
    local_18 = 0;
    if (v5 == 0 && a5 >= 2) {
        sub_141626760((void *)v2 + 32, shadow_1, &local_18, /*out rax*/ &v3);
        v4 = *(ptr_u *)local_28;
    }
    v6 = a2->f0xb0_8;
    local_10 = 1;
    if (v6 == 0) {
        if (a5 < 3) {
            v7 = (v3 & 0xffffffffffffff00) | 1;
        } else {
            v7 = sub_1416253e0((void *)v2 + 64);
            v4 = *(ptr_u *)local_28;
            local_10 = v7;
        }
        if (a2->f0xb0_8 == 0) {
            ((fn_t)*(uint64_u *)&g_142531900)(*(int32_u *)&g_142531908 + v1, local_28, local_20, local_18, (uint8_t)v7) /* likely */;
            v4 = *(ptr_u *)local_28;
        }
    }
    if (*(uint8_t *)(local_38 + 176) == 0) {
        v8 = (void *)local_30;
        v9 = v4 == NULL;
        if (!v9) {
            v4->f0x20_32 = v4->f0x20_32 + 1;
            v4->f0x20_32 = v4->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v8, v4);
        if (!v9 && ((uint8_t)(uint64_t)v4 & 1) == 0) {
            v10 = v4->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v4->f0x20_32 = v10 - 1;
                sub_141543270(v4);
            }
        }
        v4 = *(ptr_u *)local_28;
    }
    if (v4 != NULL && (*(uint8_t *)local_28 & 1) == 0) {
        v11 = v4->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v4->f0x20_32 = v11 - 1;
            sub_141543270(v4);
        }
    }
    return;
}
