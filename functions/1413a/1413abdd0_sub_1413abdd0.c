/* sub_1413abdd0 @ 0x1413abdd0
 * 466 bytes, 17 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413abe30 LeaveCriticalSection (import)
 *   0x1413abe54 (indirect)
 *   0x1413abe6a EnterCriticalSection (import)
 *   0x1413abe77 EnterCriticalSection (import)
 *   0x1413abe9a sub_14144ccd0
 *   0x1413abeb5 sub_140cd92e0
 *   0x1413abef7 (indirect)
 *   0x1413abf11 sub_1413a87b0
 *   0x1413abf2b (indirect)
 *   0x1413abf38 sub_14144cde0
 *   0x1413abf6c sub_1413a8cb0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142520510 g_142520510 read 8
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i64@rax sub_1413abdd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413abdd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_14144ccd0_0 * */
    uint8_t _pad_0x18[1608];
    uint64_t f0x660_64; /* struct s_1413abdd0_33 * */
    uint8_t _pad_0x668[176];
    uint64_t f0x718_64;
    uint8_t _pad_0x720[32];
    uint64_t f0x740_64;
    uint64_t f0x748_64; /* struct s_1413abdd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abdd0_0) == 1872, "");

struct s_1413abdd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abdd0_32) == 12, "");

struct s_14144ccd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413abdd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413abdd0_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413abdd0_33) == 64, "");

// 0x1413abdd0 sub_1413abdd0 (466 bytes)
// likely: the result (heuristic)
void *sub_1413abdd0(struct s_1413abdd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12, v13, v14;
    void *v2, *v10, *v15;
    struct s_1413abdd0_32 *v6;
    struct s_1413abdd0_33 *v8;
    uint32_t v9;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a1->f0x740_64;
    if (v3 != 0) {
        v4 = a1->f0x718_64 + a3;
        if (v4 > v3) {
            if (a1->f0x748_64 != 0) {
                v5 = *(uint64_u *)&g_142530528 + 2184;
                LeaveCriticalSection(v5, a2, a3, v4) /* likely */;
                v6 = (struct s_1413abdd0_32 *)a1->f0x748_64;
                *(uint8_t *)v2 = (uint8_t)VCALL(v6, 1)(v6, a1->f0x0_64, a3 - a1->f0x740_64 + a1->f0x718_64) /* likely */;
                if (*(uint32_u *)(a1->f0x748_64 + 8) == 0) {
                    EnterCriticalSection(v5) /* likely */;
                    return NULL;
                }
                EnterCriticalSection(v5) /* likely */;
            }
        }
    }
    *(uint8_t *)v2 = 0;
    v7 = (v1 + 95) & 0xffffffffffffffe0;
    v8 = (struct s_1413abdd0_33 *)sub_14144ccd0(a1->f0x10_64, v7);
    if (v8 == NULL) {
        return NULL;
    }
    v8->f0x10_64 = v7;
    v8->f0x18_32 = a2;
    v9 = (uint8_t)sub_140cd92e0((uint32_t)a4);
    v8->f0x20_64 = 0;
    v8->f0x1c_32 = v9;
    v8->f0x28_64 = a1->f0x0_64;
    v8->f0x30_64 = a3;
    v8->f0x38_64 = 0;
    if (a3 != 0) {
        v10 = (void *)a1->f0x8_64;
        v11 = a4 < 4096 ? 4096 : a4;
        v12 = VCALL(v10, 4)(v10, a3, v11) /* likely */;
        v8->f0x38_64 = v12;
        if (v12 == 0) {
            sub_14144cde0(a1->f0x10_64, v8, v7);
            return NULL;
        }
        v13 = sub_1413a87b0(*(uint64_u *)&g_142520510, v12, v8->f0x30_64);
        v14 = v8->f0x38_64;
        if ((uint8_t)v13 == 0) {
            v15 = (void *)a1->f0x8_64;
            VCALL(v15, 5)(v15, v14, a3, v11) /* likely */;
            sub_14144cde0(a1->f0x10_64, v8, v7);
            return NULL;
        }
        sub_1413a8cb0(*(uint64_u *)&g_142520510, v14, v8->f0x30_64, v8);
    }
    v8->f0x8_64 = a1->f0x660_64;
    v8->f0x0_64 = (uint64_t)a1 + 1624;
    *(ptr_u *)a1->f0x660_64 = v8;
    a1->f0x660_64 = (uint64_t)v8;
    a1->f0x718_64 = a1->f0x718_64 + v8->f0x30_64;
    *(uint8_t *)v2 = 1;
    return (void *)v8;
}
