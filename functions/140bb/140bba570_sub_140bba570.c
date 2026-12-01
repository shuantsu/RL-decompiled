/* sub_140bba570 @ 0x140bba570
 * 493 bytes, 14 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bba5b8 class_141d66400::class_141d66400
 *   0x140bba5d6 (indirect)
 *   0x140bba5f3 (indirect)
 *   0x140bba60a (indirect)
 *   0x140bba621 (indirect)
 *   0x140bba63f (indirect)
 *   0x140bba65c (indirect)
 *   0x140bba673 (indirect)
 *   0x140bba68a (indirect)
 *   0x140bba6a8 (indirect)
 *   0x140bba6c5 (indirect)
 *   0x140bba6dc (indirect)
 *   0x140bba6f3 (indirect)
 *   0x140bba711 (indirect)
 *   0x140bba729 (indirect)
 *   0x140bba73f sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bba570(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bba570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64; /* struct s_140bba570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba570_0) == 4304, "");

struct s_140bba570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bba570_32) == 105, "");

// 0x140bba570 sub_140bba570 (493 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140bba570(struct s_140bba570_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140bba570_32 *v1, *v8;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v7, v9;
    uint64_t local_f8;
    uint32_t local_a8;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140bba570_32 *)a1->f0x10c8_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x68_8 & 2) != 0) {
        return;
    }
    class_141d66400__ctor((struct class_141d66400 *)&local_f8, v1, 0);
    shadow_0 = 0;
    VCALL(&local_f8, 1)(&local_f8, &shadow_0, 1) /* likely */;
    v2 = (void *)local_f8;
    if (local_a8 == 0) {
        v3 = 4;
    } else {
        VTCALL(v2, 1)(&local_f8, a2 + 3, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a2 + 2, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a2 + 1, 1) /* likely */;
        v2 = (void *)local_f8;
        v3 = 1;
    }
    ((fn_t)*(uint64_u *)(v2 + 8))(&local_f8, a2, v3) /* likely */;
    v4 = (void *)local_f8;
    if (local_a8 == 0) {
        v5 = 4;
    } else {
        VTCALL(v4, 1)(&local_f8, a3 + 3, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a3 + 2, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a3 + 1, 1) /* likely */;
        v4 = (void *)local_f8;
        v5 = 1;
    }
    ((fn_t)*(uint64_u *)(v4 + 8))(&local_f8, a3, v5) /* likely */;
    v6 = (void *)local_f8;
    if (local_a8 == 0) {
        v7 = 4;
    } else {
        VTCALL(v6, 1)(&local_f8, a4 + 3, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a4 + 2, 1) /* likely */;
        VCALL(&local_f8, 1)(&local_f8, a4 + 1, 1) /* likely */;
        v6 = (void *)local_f8;
        v7 = 1;
    }
    ((fn_t)*(uint64_u *)(v6 + 8))(&local_f8, a4, v7) /* likely */;
    v8 = (struct s_140bba570_32 *)a1->f0x10c8_64;
    VCALL(v8, 85)(v8, &local_f8, 1) /* likely */;
    local_60 = 0;
    v9 = local_68;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
