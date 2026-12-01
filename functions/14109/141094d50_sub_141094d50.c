/* sub_141094d50 @ 0x141094d50
 * 127 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094d9d (indirect)
 *   0x141094db9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141094d50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410949d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141094d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_141094d50_32 * */
    uint64_t f0x110_64; /* struct s_141094d50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d50_0) == 280, "");

struct s_141094d50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141094d50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d50_32) == 40, "");

struct s_141094d50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141094d50_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d50_33) == 136, "");

struct s_141094d50_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d50_16) == 120, "");

struct s_141094d50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094d50_34) == 24, "");

// 0x141094d50 sub_141094d50 (127 bytes)
// likely: the result (heuristic)
void *sub_141094d50(struct s_141094d50_0 *a1, void *a2)
{
    struct s_141094d50_33 *v1;
    struct s_141094d50_34 *v2;
    uint64_t v3;
    void *v4;
    struct s_141094d50_16 *v5;

    v1 = *(ptr_u *)(a1->f0x108_64 + 32);
    if (v1 == NULL) {
        if (a2 != NULL) {
            v2 = (struct s_141094d50_34 *)a1->f0x110_64;
            v3 = VCALL(v2, 23)(v2) /* likely */;
            *(uint64_u *)a2 = v3;
            if (v3 == 0) {
                v4 = *(ptr_u *)(a1->f0x110_64 + 16);
                *(uint64_u *)a2 = VCALL(v4, 23)(v4) /* likely */;
            }
        }
        v5 = NULL;
    } else {
        v5 = (struct s_141094d50_16 *)v1->f0x80_64;
        if (a2 != NULL) {
            *(uint64_u *)a2 = v5->f0x70_64;
            return (void *)v5;
        }
    }
    return (void *)v5;
}
