/* sub_1415f76e0 @ 0x1415f76e0
 * 144 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f7705 sub_1416469e0
 *   0x1415f7737 sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204a200 "The method instance::ContextMenu::customItemsGet() is not im..."
 * interface:
 *   signature: void sub_1415f76e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f76e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f76e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76e0_0) == 48, "");

struct s_1415f76e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f76e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76e0_32) == 136, "");

struct s_1415f76e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76e0_33) == 40, "");

struct s_1415f76e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f76e0_34) == 36, "");

// 0x1415f76e0 sub_1415f76e0 (144 bytes)
// likely: that there is no result (heuristic)
void sub_1415f76e0(struct s_1415f76e0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1415f76e0_34 *v2, *v3;
    void *v4;
    uint32_t v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), shadow_0);
    v2 = *(ptr_u *)a2;
    v3 = *(ptr_u *)v1;
    if (v3 == v2) {
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
        VCALL(v4, 1)(v4, 2, "The method instance::ContextMenu::customItemsGet() is not implemented\n") /* likely */; return;
    }
    if (v2 == NULL) {
        *(ptr_u *)a2 = v3;
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
        VCALL(v4, 1)(v4, 2, "The method instance::ContextMenu::customItemsGet() is not implemented\n") /* likely */; return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) == 0) {
        v5 = v2->f0x20_32;
        if ((v5 & 0x3fffff) != 0) {
            v2->f0x20_32 = v5 - 1;
            sub_141543270(v2);
        }
    } else {
        *(ptr_u *)a2 = (void *)v2 - 1;
    }
    *(ptr_u *)a2 = v3;
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
    VCALL(v4, 1)(v4, 2, "The method instance::ContextMenu::customItemsGet() is not implemented\n") /* likely */; return;
}
