/* sub_140f7de50 @ 0x140f7de50
 * 597 bytes, 34 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7dec9 sub_140f7a8d0
 *   0x140f7dfd5 memset (import)
 *   0x140f7e08f sub_140f7c3c0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7de50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14010cce0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f7de50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7de50_0) == 32, "");

// 0x140f7de50 sub_140f7de50 (597 bytes)
// likely: that there is no result (heuristic)
void sub_140f7de50(struct s_140f7de50_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v12;
    int64_t v6;
    void *v9, *v10, *v13, *v20;
    uint32_t v11, v14, v16, v17, v19, v21, v22, v23;
    bool v15, v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = a1->f0x18_64;
    if (v1 >= a2) {
        if (v1 <= a2) {
            return;
        }
        v2 = a1->f0x0_64;
        if ((int64_t)v1 > -1 || v1 == 0) {
            v3 = v2 + (v1 >> 5 << 2);
        } else {
            v3 = v2 - ((~v1 >> 5 << 2) + 4);
        }
        if ((int64_t)a2 > -1 || a2 == 0) {
            v4 = v2 + (a2 >> 5 << 2);
        } else {
            v4 = v2 - ((~a2 >> 5 << 2) + 4);
        }
        local_38 = v3;
        local_20 = a2 & 0x1f;
        local_30 = v1 & 0x1f;
        local_28 = v4;
        sub_140f7c3c0(a1, local_18, &local_28, &local_38);
        return;
    }
    v5 = a1->f0x0_64;
    v6 = a2 - v1;
    if ((int64_t)v1 > -1 || v1 == 0) {
        v7 = v5 + (v1 >> 5 << 2);
    } else {
        v7 = v5 - ((~v1 >> 5 << 2) + 4);
    }
    local_38 = v7;
    local_30 = v1 & 0x1f;
    v8 = sub_140f7a8d0(a1, &local_38, v6);
    v9 = (void *)a1->f0x0_64;
    if ((int64_t)v8 > -1 || v8 == 0) {
        v10 = v9 + (v8 >> 5 << 2);
    } else {
        v10 = v9 - ((~v8 >> 5 << 2) + 4);
    }
    v11 = (uint32_t)v8 & 0x1f;
    if (a2 == v1) {
        return;
    }
    if (v6 > -1 || v11 >= v1 - a2) {
        v12 = v6 + (uint64_t)v11;
        v13 = v10 + (v12 >> 5 << 2);
    } else {
        v12 = v6 + (uint64_t)v11;
        v13 = v10 - ((~v12 >> 5 << 2) + 4);
    }
    v14 = (uint32_t)v12 & 0x1f;
    v15 = v10 != v13;
    if (!v15 && v11 == v14) {
        return;
    }
    v16 = *(uint32_u *)v10;
    v17 = shl32(0xffffffff, (uint8_t)v11);
    v18 = a3 != 0;
    v19 = ~v17;
    if (v15) {
        v20 = v10 + 4;
        v21 = (v16 & v19) | (v17 & -(int32_t)v18);
        *(uint32_u *)v10 = v21;
        memset(v20, (uint8_t)-(int32_t)v18, v13 - (uint64_t)v20, v21) /* likely */;
        if (v14 != 0) {
            v22 = (uint32_t)0xffffffff >> ((32 - (uint8_t)v14) & 0x1f);
            *(uint32_u *)v13 = (~v22 & *(uint32_u *)v13) | (v22 & -(int32_t)v18);
        }
    } else {
        v23 = (uint32_t)0xffffffff >> ((32 - (uint8_t)v14) & 0x1f);
        *(uint32_u *)v10 = ((~v23 | v19) & v16) | (v17 & v23 & -(int32_t)v18);
    }
    return;
}
