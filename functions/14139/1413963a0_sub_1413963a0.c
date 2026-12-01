/* sub_1413963a0 @ 0x1413963a0
 * 260 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413963ed (indirect)
 *   0x141396419 EnterCriticalSection (import)
 *   0x14139642a sub_1413951d0
 *   0x141396441 sub_141395610
 *   0x141396450 sub_1414071e0
 *   0x141396485 LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_1413963a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413963a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint64_t f0x228_64; /* struct s_1413963a0_16 * */
    uint64_t f0x230_64;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413963a0_0) == 592, "");

struct s_1413951d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413963a0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413963a0_16 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413963a0_16) == 16, "");

struct s_141395610_0; /* likely: accessed elsewhere (types.h) */

// 0x1413963a0 sub_1413963a0 (260 bytes)
// likely: the result (heuristic)
struct s_1413963a0_16 *sub_1413963a0(struct s_1413963a0_0 *a1, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v3, v5;
    void *v2;
    struct s_1413963a0_16 *v4;

    v1 = a1->f0x240_64;
    if (v1 != 0) {
        r8 = a1->f0x230_64;
        if (r8 + 4096 > v1) {
            v2 = (void *)a1->f0x248_64;
            if (v2 != NULL) {
                *(uint8_t *)a2 = (uint8_t)VCALL(v2, 1)(v2, a1->f0x8_64, r8 - v1 + 4096, v1) /* likely */;
                return NULL;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    v3 = *(uint64_u *)&g_14251fcb0 + 8;
    EnterCriticalSection(v3, a2, r8, v1) /* likely */;
    v4 = (struct s_1413963a0_16 *)sub_1413951d0(*(uint64_u *)&g_14251fcb0, a1->f0x8_64);
    if (v4 != NULL) {
        v5 = sub_141395610(*(uint64_u *)&g_14251fcb0, v4);
        sub_1414071e0((void *)a1 + 24, v4, (uint32_t)v5);
        a1->f0x230_64 = a1->f0x230_64 + 4096;
        v4->f0x8_64 = a1->f0x228_64;
        v4->f0x0_64 = (uint64_t)a1 + 544;
        *(ptr_u *)a1->f0x228_64 = v4;
        a1->f0x228_64 = (uint64_t)v4;
        *(uint8_t *)a2 = 1;
    }
    LeaveCriticalSection(v3) /* likely */;
    return v4;
}
