/* sub_1417973f0 @ 0x1417973f0
 * 348 bytes, 9 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141797430 sub_14177ad10
 *   0x141797445 sub_14177ace0
 *   0x14179746a sub_141771df0
 *   0x14179747f sub_14177ace0
 *   0x1417974fc sub_1417973f0
 *   0x141797534 sub_1417973f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417973f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417973f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417973f0_3) == 32, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417973f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417973f0_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417973f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417973f0_33) == 12, "");

struct s_1417973f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417973f0_34) == 48, "");

// 0x1417973f0 sub_1417973f0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_1417973f0(void *a1, uint32_t a2, uint64_t a3, struct s_1417973f0_3 *a4)
{
    uint64_t v1, v4, v8, v9;
    void *v2, *v10, *v13;
    struct s_1417973f0_32 *v3;
    struct s_1417973f0_33 *v5;
    struct s_1417973f0_34 *v6, *v7;
    uint32_t v11, v12;
    uint8_t local_48[12];
    uint8_t local_3c[28];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    v1 = a4->f0x18_64 & 0xfffffffffffffffe;
    shadow_3 = v1;
    shadow_0 = v1 == 0 ? 0 : v1 + 56;
    v2 = (void *)a4 + 12;
    v3 = (struct s_1417973f0_32 *)sub_14177ace0(sub_14177ad10(v2, local_48, a4), local_3c, 0.5f);
    v4 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    *(uint64_u *)v4 = v3->f0x0_64;
    *(uint32_u *)(v4 + 8) = v3->f0x8_32;
    v5 = (struct s_1417973f0_33 *)sub_14177ace0(sub_141771df0(v2, local_3c, a4), local_48, 0.5f);
    v6 = (struct s_1417973f0_34 *)shadow_3;
    *(uint64_u *)(v4 + 12) = v5->f0x0_64;
    *(uint32_u *)(v4 + 20) = v5->f0x8_32;
    v7 = (struct s_1417973f0_34 *)shadow_0;
    if ((v6->f0x18_64 & 0xfffffffffffffffe) != 0 && (v7->f0x18_64 & 0xfffffffffffffffe) == 0) {
        v8 = (uint64_t)v7;
        v7 = v6;
        v6 = (struct s_1417973f0_34 *)v8;
    }
    v9 = v6->f0x18_64 & 0xfffffffffffffffe;
    v10 = (void *)shadow_2;
    v11 = *(uint32_u *)v10;
    shadow_1 = v11;
    if (v9 != 0) {
        *(uint32_u *)v10 = v11 + 1;
        *(uint32_u *)(v4 + 24) = 0xdead;
        sub_1417973f0(a1, v11, v10, v6) /* likely */;
    } else {
        *(uint32_u *)(v4 + 24) = *(uint32_u *)v6->f0x28_64 | 0x80000000;
    }
    if ((v7->f0x18_64 & 0xfffffffffffffffe) != 0) {
        v12 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v12 + 1;
        sub_1417973f0(a1, v12, v10, v7) /* likely */;
        *(uint32_u *)(v4 + 28) = *(uint32_u *)v10 - shadow_1;
        return;
    }
    v13 = (void *)(v4 + 24);
    *(uint32_u *)v13 = *(uint32_u *)v13 | 0x40000000;
    *(uint32_u *)(v4 + 28) = 0;
    return;
}
