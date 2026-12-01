/* sub_140dfc3b0 @ 0x140dfc3b0
 * 135 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfc3e5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfc3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfc3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc3b0_1) == 48, "");

struct s_140dfc3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2112];
    uint64_t f0x840_64; /* struct s_140dfc3b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc3b0_0) == 2120, "");

struct s_140dfc3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140dfc3b0_33 * */
    uint8_t _pad_0xc8[296];
    union { uint64_t f0x1f0_64; double f0x1f0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc3b0_32) == 504, "");

struct s_140dfc3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc3b0_33) == 236, "");

// 0x140dfc3b0 sub_140dfc3b0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_140dfc3b0(struct s_140dfc3b0_0 *a1, struct s_140dfc3b0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_140dfc3b0_32 *v4;
    struct s_140dfc3b0_33 *v5;
    uint128_t v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_140dfc3b0_32 *)a1->f0x840_64;
    if (v4 != NULL) {
        v5 = (struct s_140dfc3b0_33 *)v4->f0xc0_64;
        if (v5 != NULL) {
            v6 = v_fconvert32to64x2((uint64_t)v5->f0xe8_32);
            *(uint32_u *)a3 = v_fconvert64to32x2(insert128(v6, as_u64(as_f64((uint64_t)v6) - v4->f0x1f0_f64), 0, 64));
            return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
