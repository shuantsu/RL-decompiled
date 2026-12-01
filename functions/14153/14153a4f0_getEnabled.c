/* getEnabled @ 0x14153a4f0
 * name: getEnabled (registration table, likely)
 * registered (likely) as "getEnabled" in the table at 0x142023620 (8 entries)
 * 112 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153a507 sub_1414fcce0
 *   0x14153a519 (indirect)
 *   0x14153a52f (indirect)
 *   0x14153a53c sub_1414e77a0
 *   0x14153a54b sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getEnabled(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14153a4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14153a4f0_34 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414fcce0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a4f0_0) == 56, "");

struct s_1414fcce0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153a4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a4f0_32) == 24, "");

struct s_14153a4f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a4f0_33) == 8, "");

struct s_14153a4f0_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153a4f0_34) == 9, "");

// 0x14153a4f0 getEnabled (112 bytes)
// likely: that there is no result (heuristic)
void getEnabled(struct s_14153a4f0_0 *a1)
{
    struct s_1414fcce0_0 *v1;
    void *v2;
    struct s_14153a4f0_33 *v3;
    uint64_t v4;
    struct s_14153a4f0_34 *v5;

    v1 = (struct s_1414fcce0_0 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = (void *)(sub_1414fcce0(v1) + 16);
        v3 = (struct s_14153a4f0_33 *)VCALL(v2, 3)(v2, 24) /* likely */;
        if (v3 != NULL) {
            v4 = VCALL(v3, 9)(v3) /* likely */;
            v5 = (struct s_14153a4f0_34 *)a1->f0x8_64;
            sub_1414e77a0(v5);
            v5->f0x0_8 = 2;
            v5->f0x8_8 = v4;
            sub_14135f700(v3);
        }
    }
    return;
}
