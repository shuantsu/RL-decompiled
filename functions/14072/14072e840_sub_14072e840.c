/* sub_14072e840 @ 0x14072e840
 * 428 bytes, 19 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072e88c memmove (import)
 *   0x14072e8a0 sub_1402d7bd0
 *   0x14072e8c3 sub_140324c10
 *   0x14072e8d8 sub_14036db10
 *   0x14072e900 memmove (import)
 *   0x14072e914 sub_1402d7bd0
 *   0x14072e936 sub_140324c10
 *   0x14072e949 sub_14036db10
 *   0x14072e97b memmove (import)
 *   0x14072e998 sub_1402d7bd0
 *   0x14072e9c7 sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14072e840(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14072e840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072e840_0) == 184, "");

// 0x14072e840 sub_14072e840 (428 bytes)
// likely: that there is no result (heuristic)
void sub_14072e840(struct s_14072e840_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v6, v8, v10, v12, v14, v15, v16;
    uint32_t v2;
    int32_t v5, v7, v9, v11, v13;

    v1 = (int32_t)a2;
    v2 = ~(uint32_t)a2;
    v3 = (int32_t)(a2 + 1);
    v4 = v1 * 68;
    v5 = a1->f0x70_32 + v2;
    if (v5 != 0) {
        v6 = a1->f0x68_64;
        memmove(v6 + v4, v3 * 68 + v6, (int64_t)v5 * 68) /* likely */;
    }
    a1->f0x70_32 = a1->f0x70_32 - 1;
    v7 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 68);
    if ((uint32_t)v7 != a1->f0x74_32) {
        a1->f0x74_32 = v7;
        v8 = a1->f0x68_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 * 68), 8) /* likely */;
        }
    }
    sub_14036db10((void *)a1 + 104, a1->f0xb0_32);
    v9 = a1->f0x88_32 + v2;
    if (v9 != 0) {
        v10 = a1->f0x80_64;
        memmove(v10 + v4, v3 * 68 + v10, (int64_t)v9 * 68) /* likely */;
    }
    a1->f0x88_32 = a1->f0x88_32 - 1;
    v11 = (uint32_t)sub_1402d7bd0(a1->f0x88_32, a1->f0x8c_32, 68);
    if ((uint32_t)v11 != a1->f0x8c_32) {
        a1->f0x8c_32 = v11;
        v12 = a1->f0x80_64;
        if (v12 != 0 || v11 >= 1) {
            a1->f0x80_64 = sub_140324c10(v12, (uint32_t)(v11 * 68), 8) /* likely */;
        }
    }
    sub_14036db10((void *)a1 + 128, a1->f0xb4_32);
    v13 = a1->f0xa0_32 + v2;
    if (v13 != 0) {
        v14 = a1->f0x98_64;
        memmove(v14 + v1 * 12, v14 + v3 * 12, (int64_t)v13 * 12) /* likely */;
    }
    a1->f0xa0_32 = a1->f0xa0_32 - 1;
    v15 = sub_1402d7bd0(a1->f0xa0_32, a1->f0xa4_32, 12);
    if ((uint32_t)v15 != a1->f0xa4_32) {
        a1->f0xa4_32 = v15;
        v16 = a1->f0x98_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a1->f0x98_64 = sub_140324c10(v16, (uint32_t)(v15 * 3) << 2, 8) /* likely */;
        }
    }
    return;
}
