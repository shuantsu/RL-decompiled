/* sub_1414cc4d0 @ 0x1414cc4d0
 * 217 bytes, 14 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cc54e sub_1413c5610
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414cc4d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cc4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc4d0_32) == 16, "");

struct s_1414cc4d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414cc4d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc4d0_33) == 16, "");

struct s_1414cc4d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc4d0_34) == 32, "");

struct s_1414cc4d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc4d0_35) == 32, "");

struct s_1414cc4d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cc4d0_36) == 24, "");

// 0x1414cc4d0 sub_1414cc4d0 (217 bytes)
// likely: the result (heuristic)
uint64_t sub_1414cc4d0(void *a1, void *a2, uint64_t a3)
{
    struct s_1414cc4d0_32 *v1;
    struct s_1414cc4d0_33 *v2;
    uint64_t v3;
    struct s_1414cc4d0_35 *v4;
    void *v5;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + 16 + a3 * 48;
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if ((*(uint32_u *)(v2->f0x8_64 + 28) & v1->f0x8_64) != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        v4 = (struct s_1414cc4d0_35 *)v2->f0x8_64;
        if ((v4->f0x1c_32 & v1->f0x8_64) == a3) {
            v5 = *(ptr_u *)a2;
            if (v4->f0x10_64 == 0) {
                sub_1413c5610(v4);
            }
            if (*(uint64_u *)(*(uint64_u *)v5 + 16) == *(uint64_u *)(v2->f0x8_64 + 16)) break;
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v1 = *(ptr_u *)a1;
        v2 = (void *)v1 + 16 + v3 * 48;
    }
    return v3;
}
