/* sub_1415f7580 @ 0x1415f7580
 * 109 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f75b5 sub_141543270
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14204a160 "The method instance::ContextMenu::builtInItemsGet() is not i..."
 * interface:
 *   signature: void sub_1415f7580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f7580_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f7580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7580_0) == 48, "");

struct s_1415f7580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7580_32) == 36, "");

struct s_1415f7580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f7580_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7580_33) == 136, "");

struct s_1415f7580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f7580_34) == 40, "");

// 0x1415f7580 sub_1415f7580 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1415f7580(struct s_1415f7580_0 *a1, void *a2)
{
    struct s_1415f7580_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
        VCALL(v2, 1)(v2, 2, "The method instance::ContextMenu::builtInItemsGet() is not implemented\n") /* likely */; return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) == 0) {
        v3 = v1->f0x20_32;
        if ((v3 & 0x3fffff) != 0) {
            v1->f0x20_32 = v3 - 1;
            sub_141543270(v1);
        }
    } else {
        *(ptr_u *)a2 = (void *)v1 - 1;
    }
    *(uint64_u *)a2 = 0;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32);
    VCALL(v2, 1)(v2, 2, "The method instance::ContextMenu::builtInItemsGet() is not implemented\n") /* likely */; return;
}
