/* sub_14138cfe0 @ 0x14138cfe0
 * 393 bytes, 22 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d000 (indirect)
 *   0x14138d021 sub_1413741b0
 *   0x14138d036 (indirect)
 *   0x14138d048 (indirect)
 *   0x14138d06f sub_141374d20
 *   0x14138d0af sub_141374d20
 *   0x14138d0e3 sub_141374c20
 *   0x14138d10d sub_1413c9dd0
 *   0x14138d11c sub_1413743d0
 *   0x14138d12e (indirect)
 *   0x14138d156 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14138cfe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138cfe0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138cfe0_32) == 3, "");

// 0x14138cfe0 sub_14138cfe0 (393 bytes)
// likely: the result (heuristic)
uint64_t sub_14138cfe0(struct s_1413743d0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v7, v10, v11, v17;
    void *v2, *v12, *v13, *v14, *v18;
    struct s_14138cfe0_32 *v3, *v6;
    uint16_t v4;
    int32_t v5, v8;
    int64_t v9;
    uint32_t v15, v16;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = VCALL(a2, 6)(a2) /* likely */;
    *(uint32_u *)a3 = v1;
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    sub_1413741b0(&shadow_1);
    v2 = *(ptr_u *)&g_14251f348;
    v3 = (struct s_14138cfe0_32 *)VCALL(v2, 10)(v2, (int64_t)*(int32_u *)a3, 0) /* likely */;
    VCALL(a2, 10)(a2, v3, *(uint32_u *)a3) /* likely */;
    v4 = v3->f0x0_16;
    v5 = *(uint32_u *)a3;
    if (v4 != 0xfeff) {
        if (v4 != 0xfffe) {
            if (v5 < 3 || v3->f0x0_8 != 239 || v3->f0x1_8 != 187 || v3->f0x2_8 != 191) {
                v6 = v3;
                v7 = v5;
            } else {
                v6 = (void *)v3 + 3;
                v7 = v5 - 3;
            }
            sub_141374c20(&shadow_1, v6, v7);
        } else {
            v8 = ((v5 - (v5 >> 31)) >> 1) - 1;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    v10 = (uint64_t)v3 + (v9 << 1) + 2;
                    *(uint16_u *)v10 = bswap16(*(uint16_u *)v10);
                    v9 = v9 + 1;
                } while (v9 < v8);
            }
            sub_141374d20(&shadow_1, (void *)v3 + 2, (int64_t)v8);
        }
    } else {
        sub_141374d20(&shadow_1, (void *)v3 + 2, (int64_t)(((v5 - (v5 >> 31)) >> 1) - 1));
    }
    if (a4 == 0) {
        sub_1413743d0(a1, &shadow_1);
    } else {
        v11 = shadow_1 & 0xfffffffffffffffc;
        sub_1413c9dd0(v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff, a1);
    }
    v12 = *(ptr_u *)&g_14251f348;
    VCALL(v12, 12)(v12, v3) /* likely */;
    v13 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    v16 = v15 - 1;
    *(uint32_u *)v14 = v16;
    if (v15 != 1) {
        v17 = v16;
    } else {
        v18 = *(ptr_u *)&g_14251f348;
        v17 = VCALL(v18, 12)(v18, v13) /* likely */;
    }
    return (v17 & 0xffffffffffffff00) | 1;
}
