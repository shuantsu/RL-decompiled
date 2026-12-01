/* sub_1415a0b20 @ 0x1415a0b20
 * 160 bytes, 17 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a0b41 (indirect)
 *   0x1415a0bae sub_141543270
 * tail calls:
 *   sub_14157ac90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a0b20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415a0b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415a0b20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_0) == 104, "");

struct s_1415a0b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415a0b20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_32) == 64, "");

struct s_1415a0b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_33) == 110, "");

struct s_1415a0b20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a0b20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_34) == 48, "");

struct s_1415a0b20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_35) == 124, "");

struct s_1415a0b20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0b20_36) == 36, "");

// 0x1415a0b20 sub_1415a0b20 (160 bytes)
// likely: that there is no result (heuristic)
void sub_1415a0b20(struct s_1415a0b20_0 *a1, void *a2)
{
    struct s_1415a0b20_33 *v1;
    void *v2, *v3;
    struct s_1415a0b20_34 *v4;
    struct s_1415a0b20_36 *v5;
    uint32_t v6;

    v1 = *(ptr_u *)(a1->f0x60_64 + 56);
    if (v1 != NULL) {
        v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
        if (v3 != NULL) {
            v3 = v3 - 56;
        }
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        if (((uint8_t)(uint64_t)v4 & 1) != 0) {
            v4 = (void *)v4 - 1;
        }
        if (v4 != NULL) {
            if (*(int32_u *)(v4->f0x28_64 + 120) >= 24) {
                sub_14157ac90(a2, v4); return;
            }
        }
    }
    v5 = *(ptr_u *)a2;
    if (v5 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v5 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v5 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v6 = v5->f0x20_32;
    if ((v6 & 0x3fffff) != 0) {
        v5->f0x20_32 = v6 - 1;
        sub_141543270(v5);
    }
    *(uint64_u *)a2 = 0;
    return;
}
