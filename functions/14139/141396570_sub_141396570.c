/* sub_141396570 @ 0x141396570
 * 433 bytes, 12 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396615 LeaveCriticalSection (import)
 *   0x141396647 (indirect)
 *   0x141396658 EnterCriticalSection (import)
 *   0x14139666c sub_141395ef0
 *   0x14139668a (indirect)
 *   0x1413966ae sub_1413958a0
 *   0x1413966fc sub_1413958a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141396570(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141396570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396570_1) == 40, "");

struct s_141396570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[544];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64; /* struct s_141396570_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396570_0) == 592, "");

struct s_141396570_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396570_32) == 12, "");

struct s_1413958a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141396570_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396570_33) == 24, "");

// 0x141396570 sub_141396570 (433 bytes)
// likely: the result (heuristic)
uint64_t sub_141396570(struct s_141396570_0 *a1, struct s_141396570_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141396570_33 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15;
    struct s_141396570_32 *v11;
    void *v13;

    v1 = (struct s_141396570_33 *)a5;
    v2 = (uint32_t)a2->f0x18_64 & 3;
    if (v2 > 2) {
        v3 = a2->f0x20_64;
    } else {
        v3 = shl64(1, (uint8_t)(v2 + 2));
    }
    v4 = v3 > 16 ? (uint32_t)40 : 32;
    v5 = (a4 + 7) & 0xfffffffffffffff8;
    v6 = v4 - a3 + (uint64_t)a2;
    v7 = v4 + v5;
    if (v7 > v6) {
        v8 = a1->f0x240_64;
        if (v8 != 0) {
            if (a1->f0x230_64 - v6 + v7 > v8) {
                if (a1->f0x248_64 != 0) {
                    v9 = *(uint64_u *)&g_14251fcb0 + 8;
                    LeaveCriticalSection(v9) /* likely */;
                    v10 = a1->f0x248_64 + 8;
                    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                    v11 = (struct s_141396570_32 *)a1->f0x248_64;
                    VCALL(v11, 1)(v11, a1->f0x8_64, a1->f0x230_64 - a1->f0x240_64 - v6 + v7) /* likely */;
                    v12 = a1->f0x248_64 + 8;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    EnterCriticalSection(v9) /* likely */;
                }
            }
        }
    }
    sub_141395ef0(*(uint64_u *)&g_14251fcb0 + 72, a2);
    v13 = (void *)a1->f0x0_64;
    v14 = VCALL(v13, 5)(v13, a3, v6, v7, v3) /* likely */;
    if (v14 == 0) {
        sub_1413958a0(*(uint64_u *)&g_14251fcb0, a3, v6 - v4, v3, a1->f0x8_64);
    } else {
        v1->f0x8_64 = sub_1413958a0(*(uint64_u *)&g_14251fcb0, v14, v5, v3, a1->f0x8_64);
        v15 = v7 - v6;
        v1->f0x10_64 = v5;
        v1->f0x0_64 = 0;
        a1->f0x230_64 = a1->f0x230_64 + v15;
        a1->f0x238_64 = a1->f0x238_64 + v15;
    }
    return v14;
}
