/* sub_141797550 @ 0x141797550
 * 288 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141797578 sub_14177ad10
 *   0x14179758d sub_14177ace0
 *   0x1417975b3 sub_141771df0
 *   0x1417975c8 sub_14177ace0
 *   0x141797629 sub_141797550
 *   0x141797653 sub_141797550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141797550(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177ad10_2; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141797550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141797550_32) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141797550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141797550_33) == 12, "");

struct s_141797550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141797550_34) == 48, "");

// 0x141797550 sub_141797550 (288 bytes)
// likely: that there is no result (heuristic)
void sub_141797550(void *a1, uint32_t a2, void *a3, struct s_14177ad10_2 *a4)
{
    void *v1, *v4;
    struct s_141797550_32 *v2;
    struct s_141771df0_2 *v3;
    struct s_141797550_33 *v5;
    struct s_141797550_34 *v6;
    uint64_t v7, v10;
    uint32_t v8, v9;
    uint8_t local_38[12];
    uint8_t local_2c[20];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (void *)a4 + 12;
    v2 = (struct s_141797550_32 *)sub_14177ace0(sub_14177ad10(v1, local_38, a4), local_2c, 0.5f);
    v3 = (struct s_141771df0_2 *)shadow_3;
    v4 = a1 + (uint64_t)a2 * 36;
    *(uint64_u *)v4 = v2->f0x0_64;
    *(uint32_u *)(v4 + 8) = v2->f0x8_32;
    v5 = (struct s_141797550_33 *)sub_14177ace0(sub_141771df0(v1, local_2c, v3), local_38, 0.5f);
    v6 = (struct s_141797550_34 *)shadow_3;
    *(uint64_u *)(v4 + 12) = v5->f0x0_64;
    *(uint32_u *)(v4 + 20) = v5->f0x8_32;
    v7 = v6->f0x18_64 & 0xfffffffffffffffe;
    v8 = *(uint32_u *)a3;
    shadow_1 = v8;
    if (v7 != 0) {
        *(uint32_u *)a3 = v8 + 1;
        *(uint32_u *)(v4 + 24) = v8;
        sub_141797550(a1, v8, a3, v6->f0x18_64 & 0xfffffffffffffffe) /* likely */;
        v9 = *(uint32_u *)a3;
        *(uint32_u *)a3 = v9 + 1;
        *(uint32_u *)(v4 + 28) = v9;
        v10 = v6->f0x18_64 & 0xfffffffffffffffe;
        sub_141797550(a1, v9, a3, v10 == 0 ? 0 : v10 + 56) /* likely */;
        *(uint32_u *)(v4 + 32) = *(uint32_u *)a3 - shadow_1;
        return;
    }
    *(uint32_u *)(v4 + 24) = *(uint32_u *)v6->f0x28_64 | 0x80000000;
    return;
}
