/* sub_141084c30 @ 0x141084c30
 * 242 bytes, 24 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084c97 sub_141084420
 *   0x141084cad sub_141084b60
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141084c30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141084c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084c30_1) == 32, "");

struct s_141084c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_141084c30_33 * */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[20];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084c30_0) == 253, "");

struct s_141084c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084c30_32) == 8, "");

struct s_141084c30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141084c30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084c30_33) == 24, "");

// 0x141084c30 sub_141084c30 (242 bytes)
// likely: that there is no result (heuristic)
void sub_141084c30(struct s_141084c30_0 *a1, struct s_141084c30_1 *a2)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v7;
    void *v5;
    struct s_141084c30_32 *v6;
    struct s_141084c30_33 *v8, *v9, *v10, *v11;
    uint64_t v12;

    if (a2->f0x1c_8 != 0) {
        a1->f0xd8_32 = a1->f0xd8_32 - 1;
    }
    v1 = a2->f0x1d_8;
    a2->f0x1c_8 = 0;
    if (v1 != 0) {
        a1->f0xdc_32 = a1->f0xdc_32 - 1;
    }
    v2 = a2->f0x1e_8;
    a2->f0x1d_8 = 0;
    if (v2 != 0) {
        a1->f0xe0_32 = a1->f0xe0_32 - 1;
    }
    v3 = a2->f0x1f_8;
    a2->f0x1e_8 = 0;
    if (v3 != 0) {
        a1->f0xe4_32 = a1->f0xe4_32 - 1;
    }
    v4 = a2->f0x18_32;
    a2->f0x1f_8 = 0;
    if (v4 != 0) {
        v5 = (void *)a1 + 32;
        v6 = (struct s_141084c30_32 *)sub_141084420(v5, v4);
        if (v6 != NULL) {
            v7 = v6->f0x4_32;
            v6->f0x4_32 = v7 - 1;
            if (v7 == 1) {
                sub_141084b60(v5, v4);
            }
        }
        a2->f0x18_32 = 0;
    }
    v8 = (struct s_141084c30_33 *)a1->f0xd0_64;
    if (v8 == NULL) {
        a1->f0xfc_8 = 1;
        return;
    }
    v9 = v8;
    v10 = NULL;
    while ((void *)v9 != a2) {
        v11 = (struct s_141084c30_33 *)v9->f0x10_64;
        if (v11 == NULL) {
            a1->f0xfc_8 = 1;
            return;
        }
        v10 = v9;
        v9 = v11;
    }
    v12 = v9->f0x10_64;
    if (v9 == v8) {
        a1->f0xd0_64 = v12;
        a1->f0xfc_8 = 1;
        return;
    }
    v10->f0x10_64 = v12;
    a1->f0xfc_8 = 1;
    return;
}
