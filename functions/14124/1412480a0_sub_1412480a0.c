/* sub_1412480a0 @ 0x1412480a0
 * 289 bytes, 10 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412480ae __chkstk
 *   0x1412480d8 sub_141214ca0
 *   0x14124811d sub_141215150
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412480a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412480a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412480a0_1) == 20, "");

struct s_1412480a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412480a0_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412480a0 sub_1412480a0 (289 bytes)
// likely: the result (heuristic)
uint64_t sub_1412480a0(struct s_1412480a0_0 *a1, struct s_1412480a0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v11, v12;
    uint32_t v3, v4, v5;
    uint64_t v6, v9, v10, v14, v15;
    struct s_141215150_0 *v7;
    void *v8, *v13;

    __chkstk();
    v1 = a2->f0x8_32;
    v2 = a3 / 64;
    if (v2 >= v1) {
        sub_141214ca0(a1);
        return 1;
    }
    v3 = (uint32_t)a3 & 0x3f;
    v4 = v1 - v2;
    v5 = -v3 & 0x3f;
    v6 = -(uint64_t)v5;
    if ((void *)a1 != a2) {
        v7 = (struct s_141215150_0 *)sub_141215150(a1, v4);
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
    }
    v8 = (void *)a1->f0x0_64;
    v9 = a2->f0x0_64 + ((int64_t)v2 << 3);
    v10 = *(uint64_u *)v9;
    v11 = v4 - 1;
    if (v11 < 1) {
        v12 = 0;
    } else {
        v13 = v8;
        v14 = v11;
        for (;;) {
            v15 = *(uint64_u *)(v13 + (v9 - (uint64_t)v8 + 8));
            *(uint64_u *)v13 = (shl64(v15, (uint8_t)v5) & (v6 | (v6 >> 8))) | lshr64(v10, (uint8_t)v3);
            if (v14 != 1) {
                v13 = v13 + 8;
                v10 = v15;
                v14 = v14 - 1;
            } else {
                v12 = v11;
                v10 = v15;
                break;
            }
        }
    }
    *(uint64_u *)(v8 + ((int64_t)v12 << 3)) = lshr64(v10, (uint8_t)v3);
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x8_32 = v4;
    return 1;
}
