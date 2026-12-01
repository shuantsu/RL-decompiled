/* sub_141196fa0 @ 0x141196fa0
 * 700 bytes, 28 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141197054 memcpy (import)
 *   0x14119724e __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141196fa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141197280_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141196fa0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196fa0_3) == 20, "");

// 0x141196fa0 sub_141196fa0 (700 bytes)
// likely: the result (heuristic)
uint64_t sub_141196fa0(void *a1, uint64_t a2, uint32_t a3, struct s_141196fa0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    int64_t v3, v4, v6;
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_50[8];

    local_68 = a2;
    if (a3 > 3) {
        a2 = 0xffffffffffffffff;
        return a2;
    }
    if (a3 == 0) {
        return a2;
    }
    v1 = a4->f0x10_32;
    v2 = a4->f0x0_64;
    v3 = (int32_t)a3 * a2 + v1;
    v4 = (v3 + 7) >> 3;
    if (v4 > (int64_t)(a4->f0x8_64 - v2)) {
        a2 = 0xffffffffffffffff;
        return a2;
    }
    v5 = a2 + (uint64_t)a1;
    v6 = v4 < 4 ? v4 : 4;
    local_58 = *(uint64_u *)v5;
    *(uint64_u *)local_50 = 0;
    v7 = v4 - v6 + v2;
    if (v6 >= 1) {
        memcpy(local_50, v7, v6) /* likely */;
        a2 = local_68;
    }
    if (a3 == 1) {
        v8 = v2;
        do {
            if (v8 >= v7) {
                v8 = v8 + ((uint64_t)local_50 - v7);
                v7 = (uint64_t)&local_50[4];
            }
            v9 = (uint64_t)bswap32(*(uint32_u *)v8) >> ((uint8_t)(24 - v1) & 0x3f);
            v10 = ((v9 << 28) ^ v9) & 0xf0000000f;
            v11 = v10 ^ (v10 << 14);
            *(uint64_u *)a1 = bswap64(((v11 << 7) ^ v11) & 0x101010101010101) + (*(uint64_u *)a1 << 1);
            a1 = a1 + 8;
            v8 = v8 + 1;
        } while ((uint64_t)a1 < v5);
    } else if (a3 == 2) {
        v12 = v2;
        do {
            if (v12 >= v7) {
                v12 = v12 + ((uint64_t)local_50 - v7);
                v7 = (uint64_t)&local_50[4];
            }
            v13 = (uint64_t)bswap32(*(uint32_u *)v12) >> ((uint8_t)(16 - v1) & 0x3f);
            v14 = ((v13 << 24) ^ v13) & 0xff000000ff;
            v15 = v14 ^ (v14 << 12);
            *(uint64_u *)a1 = bswap64(((v15 << 6) ^ v15) & 0x303030303030303) + (*(uint64_u *)a1 << 2);
            a1 = a1 + 8;
            v12 = v12 + 2;
        } while ((uint64_t)a1 < v5);
    } else {
        if (a3 != 3) {
            __trap("bp");
        }
        v16 = v2;
        do {
            if (v16 >= v7) {
                v16 = v16 + ((uint64_t)local_50 - v7);
                v7 = (uint64_t)&local_50[4];
            }
            v17 = (uint64_t)bswap32(*(uint32_u *)v16) >> ((uint8_t)(8 - v1) & 0x3f);
            v18 = ((v17 << 20) ^ v17) & 0xfff00000fff;
            v19 = ((v18 << 10) ^ v18) & 0x3f003f003f003f;
            *(uint64_u *)a1 = bswap64(((v19 << 5) ^ v19) & 0x707070707070707) + (*(uint64_u *)a1 << 3);
            a1 = a1 + 8;
            v16 = v16 + 3;
        } while ((uint64_t)a1 < v5);
    }
    *(uint64_u *)v5 = local_58;
    a4->f0x0_64 = (v3 >> 3) + v2;
    a4->f0x10_32 = (uint32_t)v3 & 7;
    return a2;
}
