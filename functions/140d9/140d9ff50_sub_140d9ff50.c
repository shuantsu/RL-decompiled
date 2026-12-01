/* sub_140d9ff50 @ 0x140d9ff50
 * 335 bytes, 19 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9fff2 memmove (import)
 *   0x140da000f sub_1402d7bd0
 *   0x140da003d sub_140324c10
 *   0x140da0070 (indirect)
 *   0x140da008a sub_1405dc920
 * structure: 9 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142510130 g_142510130 read 8
 * interface:
 *   signature: void sub_140d9ff50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9ff50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ff50_0) == 304, "");

// 0x140d9ff50 sub_140d9ff50 (335 bytes)
// likely: that there is no result (heuristic)
void sub_140d9ff50(struct s_140d9ff50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v10, v12, v15;
    void *v4, *v6, *v14;
    uint32_t v5, v7;
    bool v8;
    int32_t v9, v11, v13;
    uint64_t local_18;
    uint32_t local_10;

    if ((int32_t)a1->f0x128_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0x120_64;
            v4 = (void *)(v3 + 8);
            v5 = *(uint32_u *)v4;
            v6 = (void *)(v3 + 12);
            v7 = *(uint32_u *)v6;
            if (v5 != a2) {
                if (v7 != a2) goto continue_140d9ffaa;
                *(uint32_u *)v6 = 0;
                v8 = v5 == 0;
            } else {
                *(uint32_u *)v4 = 0;
                v8 = v7 == 0;
            }
            if (!v8) goto continue_140d9ffaa;
            v9 = ~(uint32_t)v2 + a1->f0x128_32;
            if (v9 != 0) {
                v10 = a1->f0x120_64;
                memmove(((int64_t)(int32_t)v2 << 4) + v10, ((int64_t)(int32_t)(v2 + 1) << 4) + v10, (int64_t)v9 << 4, v10) /* likely */;
            }
            a1->f0x128_32 = a1->f0x128_32 - 1;
            v11 = (uint32_t)sub_1402d7bd0(a1->f0x128_32, a1->f0x12c_32, 16);
            if ((uint32_t)v11 == a1->f0x12c_32) goto L_b15;
            a1->f0x12c_32 = v11;
            v12 = a1->f0x120_64;
            if (v12 == 0 && v11 < 1) goto L_b15;
            a1->f0x120_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
            goto L_b15;
        continue_140d9ffaa:
            v13 = (uint32_t)v2 + 1;
            v1 = v1 + 16;
            v2 = (uint32_t)v13;
        } while (v13 < (int32_t)a1->f0x128_32);
    }
L_b15:
    v14 = (void *)a1->f0x0_64;
    v15 = *(uint64_u *)&g_142510130;
    local_18 = (uint64_t)a1;
    local_10 = a2;
    VTCALL(v14, 69)(a1, v15, (void *)a1 + 336, &local_18, 0) /* likely */;
    if ((int32_t)a1->f0x128_32 <= 0 && (a1->f0xb8_8 & 1) != 0) {
        sub_1405dc920(a1);
    }
    return;
}
