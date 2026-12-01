/* sub_141524f50 @ 0x141524f50
 * 172 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524f8a strcmp (import)
 *   0x141524fa6 sub_141533860
 *   0x141524fb7 sub_1413f49d0
 *   0x141524fc5 sub_1413c5580
 *   0x141524fe4 sub_141528a50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019928 "addMarker"
 * vtable slots:
 *   slot 3 of 0x14201fc18 vtable_14201fc18 [code]
 * interface:
 *   signature: i8@rax sub_141524f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141524f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141524f50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524f50_1) == 232, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141524f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141524f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524f50_32) == 40, "");

struct s_141524f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141524f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524f50_33) == 24, "");

struct s_141524f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f49d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524f50_34) == 56, "");

struct s_141524f50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524f50_35) == 28, "");

struct s_1413f49d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141524f50 sub_141524f50 (172 bytes)
// likely: the result (heuristic)
int8_t sub_141524f50(struct class_14201a6b0 *a1, struct s_141524f50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    struct s_141524f50_34 *v1;
    uint64_t v2, v3, v5;
    struct s_141524f50_35 *v4;
    uint32_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16);
    v2 = strcmp(*(uint64_u *)*(uint64_u *)a3, "addMarker") /* likely */;
    if ((uint32_t)v2 != 0) {
        v3 = sub_141528a50(a1, a2, a3, a4, a5);
    } else {
        sub_141533860(a4, &shadow_1, a2, 0xffffffff, (uint8_t)v2);
        v4 = (struct s_141524f50_35 *)shadow_1;
        sub_1413f49d0(v1->f0x30_64, v4->f0x0_64, /*out rax*/ &v5);
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v4, /*out rax*/ &v5);
        }
        v3 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
