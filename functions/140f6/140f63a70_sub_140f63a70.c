/* sub_140f63a70 @ 0x140f63a70
 * 341 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f63a82 sub_140f64ff0
 *   0x140f63ab7 (indirect)
 *   0x140f63ac8 (indirect)
 *   0x140f63af1 (indirect)
 *   0x140f63b0f sub_140396550
 *   0x140f63b17 sub_140ee6f60
 *   0x140f63b49 memmove (import)
 *   0x140f63b5d sub_1402d7bd0
 *   0x140f63b7f sub_140324c10
 *   0x140f63bab sub_1403b2b80
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ef0850 u"Unable to send data. Code=%d Error=%s"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140f63a70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ee6f60_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f63a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63a70_0) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f63a70 sub_140f63a70 (341 bytes)
// likely: the result (heuristic)
int32_t sub_140f63a70(struct s_140f63a70_0 *a1)
{
    void *v1, *v9, *v10, *v12;
    uint64_t v2, v3, v6, v8, v13;
    int32_t v4, v7;
    uint32_t v5, v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if ((uint32_t)sub_140f64ff0(a1) == 0) {
        sub_140ee6f60(a1);
        return 0;
    }
    if (a1->f0x20_32 == 0) {
        return 1;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x18_64;
    v3 = *(uint32_u *)a1->f0x38_64;
    shadow_1 = 0;
    if ((uint32_t)VCALL(v1, 13)(v1, v2, v3, &shadow_1) /* likely */ != 0) {
        v4 = shadow_1;
        if (v4 == 0) {
            return 1;
        }
        v5 = a1->f0x20_32;
        if (v5 != (uint32_t)v4) {
            v6 = a1->f0x18_64;
            memmove(v6, v6 + v4, (int64_t)(int32_t)(v5 - v4)) /* likely */;
        }
        a1->f0x20_32 = a1->f0x20_32 - v4;
        v7 = (uint32_t)sub_1402d7bd0(a1->f0x20_32, a1->f0x24_32, 1);
        if ((uint32_t)v7 != a1->f0x24_32) {
            a1->f0x24_32 = v7;
            v8 = a1->f0x18_64;
            if (v8 != 0 || v7 >= 1) {
                a1->f0x18_64 = sub_140324c10(v8, (uint32_t)v7, 8) /* likely */;
            }
        }
        v9 = (void *)a1->f0x38_64;
        *(uint32_u *)v9 = *(uint32_u *)v9 - shadow_1;
        if (*(int32_u *)a1->f0x38_64 <= 0) {
            sub_1403b2b80((void *)a1 + 56, 0, 1, 1);
        }
    } else {
        v10 = *(ptr_u *)&g_14250ade0;
        v11 = (uint32_t)VCALL(v10, 19)(v10) /* likely */;
        if (v11 != 0x2733) {
            v12 = *(ptr_u *)&g_14250ade0;
            v13 = VCALL(v12, 18)(v12, 0xffffffff) /* likely */;
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Unable to send data. Code=%d Error=%s", v11, v13) /* likely */;
            sub_140ee6f60(a1);
            return 0;
        }
    }
    return 1;
}
