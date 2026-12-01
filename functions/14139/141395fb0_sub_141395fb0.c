/* sub_141395fb0 @ 0x141395fb0
 * 303 bytes, 8 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139601f LeaveCriticalSection (import)
 *   0x141396047 (indirect)
 *   0x141396051 EnterCriticalSection (import)
 *   0x141396069 (indirect)
 *   0x14139608d sub_1413958a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141395fb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141395fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[544];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395fb0_0) == 600, "");

struct s_1413958a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141395fb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395fb0_32) == 24, "");

// 0x141395fb0 sub_141395fb0 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_141395fb0(struct s_141395fb0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_141395fb0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v9;
    void *v6, *v8;

    v1 = (struct s_141395fb0_32 *)a5;
    v2 = a1->f0x240_64;
    v3 = (a2 + 7) & 0xfffffffffffffff8;
    v4 = a3 > 16 ? (uint32_t)40 : 32;
    if (v2 != 0) {
        if (a1->f0x230_64 + v4 + v3 > v2) {
            if (a1->f0x248_64 != 0) {
                v5 = *(uint64_u *)&g_14251fcb0 + 8;
                LeaveCriticalSection(v5) /* likely */;
                v6 = (void *)a1->f0x248_64;
                *(uint8_t *)a4 = (uint8_t)VCALL(v6, 1)(v6, a1->f0x8_64, a1->f0x230_64 - a1->f0x240_64 + v4 + v3) /* likely */;
                EnterCriticalSection(v5) /* likely */;
                return 0;
            }
        }
    }
    *(uint8_t *)a4 = 0;
    v7 = v4 + v3;
    v8 = (void *)a1->f0x0_64;
    v9 = VCALL(v8, 3)(v8, v7) /* likely */;
    if (v9 != 0) {
        v1->f0x8_64 = sub_1413958a0(*(uint64_u *)&g_14251fcb0, v9, v3, a3, a1->f0x8_64);
        v1->f0x10_64 = v3;
        v1->f0x0_64 = 0;
        a1->f0x230_64 = a1->f0x230_64 + v7;
        a1->f0x250_64 = a1->f0x250_64 + 1;
        a1->f0x238_64 = a1->f0x238_64 + v3;
        *(uint8_t *)a4 = 1;
    }
    return v9;
}
