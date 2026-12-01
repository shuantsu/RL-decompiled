/* sub_140b026d0 @ 0x140b026d0
 * 178 bytes, 12 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02715 sub_140b01fb0
 *   0x140b02739 sub_140b02520
 *   0x140b02752 (indirect)
 *   0x140b0276a sub_1409c3c20
 *   0x140b02772 sub_140b08270
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b026d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140afc390_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140b026d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[48];
    uint64_t f0xc0_64; /* struct s_140b026d0_33 * */
    uint64_t f0xc8_64; /* struct s_140b026d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b026d0_0) == 208, "");

struct s_140b026d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b026d0_32) == 196, "");

struct s_140b02520_1; /* likely: accessed elsewhere (types.h) */

struct s_140b026d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b026d0_33) == 168, "");

// 0x140b026d0 sub_140b026d0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140b026d0(struct s_140b026d0_0 *a1)
{
    struct s_140b026d0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_140b026d0_33 *v4;

    if (a1->f0xc0_64 == 0) {
        a1->f0x8c_32 = a1->f0x8c_32 & 0xffffffbf;
    }
    v1 = (struct s_140b026d0_32 *)a1->f0xc8_64;
    v2 = a1->f0x8c_32 & 0xffffffdf;
    a1->f0x8c_32 = v2;
    if (v1 == NULL) {
        return;
    }
    a1->f0x8c_32 = v2 | 0x10;
    sub_140b01fb0(v1);
    while (v1->f0xc0_32 != 0) {
        sub_140b02520(v1, *(uint64_u *)(v1->f0xb8_64 + ((int64_t)(int32_t)v1->f0xc0_32 << 3) - 8));
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 6)(v3) /* likely */;
    }
    v4 = (struct s_140b026d0_33 *)a1->f0xc0_64;
    if (v4 != NULL) {
        if (v4->f0xa4_32 != 0) {
            sub_1409c3c20(v4);
        }
        sub_140b08270(a1) /* likely */;
    }
    return;
}
