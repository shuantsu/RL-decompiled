/* sub_141374c20 @ 0x141374c20
 * 251 bytes, 16 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141374ca6 (indirect)
 *   0x141374cd7 sub_1413749c0
 *   0x141374d0b (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141374c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_141374c20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141374c20_0) == 16, "");

struct s_1413749c0_16; /* likely: accessed elsewhere (types.h) */

// 0x141374c20 sub_141374c20 (251 bytes)
// likely: that there is no result (heuristic)
void sub_141374c20(struct s_141374c20_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v7, *v9;
    uint64_t v2;
    uint32_t v3, v8;
    struct s_1413749c0_16 *v6;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 0) {
        return;
    }
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = *(uint64_u *)v1 & 0x7fffffffffffffff;
    v3 = a1->f0x0_32 & 3;
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_14251f348;
    } else if (v3 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        v4 = (void *)VCALL(v5, 15)(v5, a1) /* likely */;
    } else if (v3 != 2) {
        v4 = NULL;
    } else {
        v4 = (void *)a1->f0x8_64;
    }
    v6 = (struct s_1413749c0_16 *)sub_1413749c0(__noarg, v4, v2 + a3, 0, v1 + 12, v2, a2, a3);
    a1->f0x0_64 = (a1->f0x0_32 & 3) | (uint64_t)v6;
    v7 = v1 + 8;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 - 1;
    if (v8 == 1) {
        v9 = *(ptr_u *)&g_14251f348;
        VCALL(v9, 12)(v9, v1) /* likely */;
    }
    return;
}
