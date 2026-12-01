/* sub_14159f9e0 @ 0x14159f9e0
 * 161 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159fa00 (indirect)
 *   0x14159fa1b (indirect)
 *   0x14159fa28 sub_1413c4da0
 *   0x14159fa60 sub_1413c5580
 *   0x14159fa71 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159f9e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159f9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159f9e0_33 * */
    uint8_t _pad_0x30[56];
    uint64_t f0x68_64; /* struct s_14159f9e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_0) == 112, "");

struct s_14159f9e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_32) == 104, "");

struct s_14159f9e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14159f9e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_33) == 136, "");

struct s_14159f9e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14159f9e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_34) == 24, "");

struct s_14159f9e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14159f9e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_35) == 512, "");

struct s_14159f9e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_36) == 92, "");

struct s_14159f9e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159f9e0_37) == 28, "");

// 0x14159f9e0 sub_14159f9e0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14159f9e0(struct s_14159f9e0_0 *a1, void *a2)
{
    struct s_14159f9e0_32 *v1;
    struct s_14159f9e0_36 *v2;
    struct s_14159f9e0_37 *v3, *v4;
    void *v5, *v6, *v7, *v10;
    struct s_14159f9e0_34 *v8;
    struct s_14159f9e0_35 *v9;
    uint32_t v11, v12;

    v1 = (struct s_14159f9e0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        v2->f0x58_32 = v2->f0x58_32 + 2;
        v3 = *(ptr_u *)a2;
        v4 = (void *)v2 + 64;
    } else {
        v5 = (void *)v1->f0x60_64;
        v6 = (void *)VCALL(v5, 67)(v5) /* likely */;
        v7 = *(ptr_u *)v6;
        v8 = *(ptr_u *)(a1->f0x28_64 + 128);
        v9 = (struct s_14159f9e0_35 *)v8->f0x10_64;
        v10 = (void *)VTCALL(v7, 12)(v6, v7, v8) /* likely */;
        v4 = (struct s_14159f9e0_37 *)sub_1413c4da0(v9->f0x1f8_64, v10);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v3 = *(ptr_u *)a2;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    *(ptr_u *)a2 = v4;
    v12 = v4->f0x18_32;
    v4->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
