/* sub_1415a4180 @ 0x1415a4180
 * 207 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a41be sub_14135f720
 *   0x1415a41c9 (indirect)
 *   0x1415a41e4 (indirect)
 *   0x1415a41f1 sub_1413c4da0
 *   0x1415a4229 sub_1413c5580
 *   0x1415a423a sub_1413c5580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a4180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a4180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a4180_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a4180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_0) == 104, "");

struct s_1415a4180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a4180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_32) == 104, "");

struct s_1415a4180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_33) == 12, "");

struct s_1415a4180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415a4180_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_34) == 136, "");

struct s_1415a4180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415a4180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_35) == 24, "");

struct s_1415a4180_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415a4180_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_36) == 512, "");

struct s_1415a4180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_37) == 92, "");

struct s_1415a4180_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a4180_38) == 28, "");

// 0x1415a4180 sub_1415a4180 (207 bytes)
// likely: that there is no result (heuristic)
void sub_1415a4180(struct s_1415a4180_0 *a1, void *a2)
{
    struct s_1415a4180_32 *v1;
    struct s_1415a4180_37 *v2;
    struct s_1415a4180_38 *v3, *v4;
    struct s_1415a4180_33 *v5, *v6;
    void *v7, *v9;
    struct s_1415a4180_36 *v8;
    uint32_t v10, v11;

    v1 = (struct s_1415a4180_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
        v2->f0x58_32 = v2->f0x58_32 + 2;
        v3 = *(ptr_u *)a2;
        v4 = (void *)v2 + 64;
    } else {
        v5 = (struct s_1415a4180_33 *)v1->f0x60_64;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        v6 = (struct s_1415a4180_33 *)v1->f0x60_64;
        if (v6 != NULL) {
            sub_14135f720(v6);
        }
        v7 = (void *)VCALL(v6, 67)(v6) /* likely */;
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
        v9 = (void *)VCALL(v7, 12)(v7) /* likely */;
        v4 = (struct s_1415a4180_38 *)sub_1413c4da0(v8->f0x1f8_64, v9);
        v4->f0x18_32 = v4->f0x18_32 + 2;
        v3 = *(ptr_u *)a2;
    }
    v10 = v3->f0x18_32;
    v3->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v3);
    }
    *(ptr_u *)a2 = v4;
    v11 = v4->f0x18_32;
    v4->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
