/* sub_141396290 @ 0x141396290
 * 265 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413962d8 LeaveCriticalSection (import)
 *   0x141396301 (indirect)
 *   0x14139630a EnterCriticalSection (import)
 *   0x141396330 sub_1413951d0
 *   0x141396347 sub_141395610
 *   0x141396356 sub_1414071e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: void sub_141396290(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141396290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint64_t f0x228_64; /* struct s_141396290_32 * */
    uint64_t f0x230_64;
    uint8_t _pad_0x238[8];
    uint64_t f0x240_64;
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396290_0) == 592, "");

struct s_1413951d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141396290_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141396290_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396290_32) == 16, "");

struct s_141395610_0; /* likely: accessed elsewhere (types.h) */

// 0x141396290 sub_141396290 (265 bytes)
// likely: that there is no result (heuristic)
void sub_141396290(struct s_141396290_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3;
    struct s_141396290_32 *v4;

    v1 = a1->f0x240_64;
    if (v1 != 0) {
        if (a1->f0x230_64 + 4096 > v1) {
            if (a1->f0x248_64 != 0) {
                v2 = *(uint64_u *)&g_14251fcb0 + 8;
                LeaveCriticalSection(v2) /* likely */;
                v3 = (void *)a1->f0x248_64;
                *(uint8_t *)a2 = (uint8_t)VCALL(v3, 1)(v3, a1->f0x8_64, a1->f0x230_64 - a1->f0x240_64 + 4096) /* likely */;
                EnterCriticalSection(v2) /* likely */;
                return;
            }
        }
    }
    *(uint8_t *)a2 = 0;
    v4 = (struct s_141396290_32 *)sub_1413951d0(*(uint64_u *)&g_14251fcb0, a1->f0x8_64);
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
    return;
}
