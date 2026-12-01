/* sub_141247f50 @ 0x141247f50
 * 324 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141247f5a __chkstk
 *   0x141247f81 sub_141215150
 *   0x14124806c memset (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141247f50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141247f50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247f50_1) == 20, "");

struct s_141247f50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141247f50_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x141247f50 sub_141247f50 (324 bytes)
// likely: the result (heuristic)
struct s_141215150_0 *sub_141247f50(struct s_141247f50_0 *a1, struct s_141247f50_1 *a2, int32_t a3)
{
    int32_t v1, v3, v13;
    struct s_141215150_0 *v2;
    uint64_t v4, v6, v9, v10, v11, v12, v17;
    uint32_t v5, v8;
    void *v7, *v14, *v16;
    int64_t v15;

    __chkstk();
    v1 = a3 / 64;
    v2 = (struct s_141215150_0 *)sub_141215150(a1, a2->f0x8_32 + 1 + v1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = a2->f0x8_32;
    v4 = (int64_t)v1 << 3;
    if (v3 == 0) {
        *(uint64_u *)(v4 + a1->f0x0_64) = 0;
    } else {
        v5 = (uint32_t)a3 & 0x3f;
        v6 = a1->f0x0_64 + v4;
        v7 = (void *)a2->f0x0_64;
        v8 = -v5 & 0x3f;
        v9 = (int64_t)v3 << 3;
        v10 = *(uint64_u *)(v7 + v9 - 8);
        v11 = -(uint64_t)v8;
        v12 = v11 | (v11 >> 8);
        *(uint64_u *)(v6 + v9) = lshr64(v10, (uint8_t)v8) & v12;
        v13 = a2->f0x8_32 - 1;
        if (v13 >= 1) {
            v14 = (void *)(v6 + ((int64_t)v13 << 3));
            v15 = v13;
            for (;;) {
                v16 = v14 - 8;
                v15 = v15 - 1;
                v17 = *(uint64_u *)(v16 + ((uint64_t)v7 - v6));
                *(uint64_u *)v14 = (lshr64(v17, (uint8_t)v8) & v12) | shl64(v10, (uint8_t)v5);
                if (v15 > 0) {
                    v14 = v16;
                    v10 = v17;
                } else {
                    v10 = v17;
                    break;
                }
            }
        }
        *(uint64_u *)v6 = shl64(v10, (uint8_t)v5);
    }
    if (v1 != 0) {
        memset(a1->f0x0_64, 0, v4) /* likely */;
    }
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = a2->f0x8_32 + 1 + v1;
    return (struct s_141215150_0 *)1;
}
