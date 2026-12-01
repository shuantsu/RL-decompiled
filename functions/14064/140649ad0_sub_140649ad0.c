/* sub_140649ad0 @ 0x140649ad0
 * 249 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140649b0f sub_1406101f0
 *   0x140649b5f sub_140324c10
 *   0x140649b71 memcpy (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140649ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d34a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140649ad0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649ad0_0) == 16, "");

struct s_140649ad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140649ad0_1) == 12, "");

// 0x140649ad0 sub_140649ad0 (249 bytes)
// likely: the result (heuristic)
struct s_140649ad0_0 *sub_140649ad0(struct s_140649ad0_0 *a1, struct s_140649ad0_1 *a2)
{
    int32_t v1, v2, v5, v10, v15, v16;
    uint32_t v3, v14;
    uint64_t v4, v6, v7, v11;
    void *v8, *v9, *v12, *v13;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return a1;
    }
    sub_1406101f0(a1, (uint32_t)v1);
    v2 = a2->f0x8_32;
    if (v2 < 1) {
        v3 = v2;
        a1->f0x8_32 = v3;
        return a1;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = a1->f0x0_64 + v4;
        v7 = a2->f0x0_64 + v4;
        *(uint64_u *)v6 = 0;
        v8 = (void *)(v6 + 8);
        *(uint64_u *)v8 = 0;
        if (v6 == v7) goto continue_b7;
        v9 = (void *)(v7 + 8);
        v10 = *(uint32_u *)v9;
        if (v10 >= 1) {
            *(uint32_u *)(v6 + 12) = v10;
            v11 = sub_140324c10(0, (uint32_t)v10, 8) /* likely */;
            *(uint64_u *)v6 = v11;
            memcpy(v11, *(uint64_u *)v7, (int64_t)*(int32_u *)v9) /* likely */;
            *(uint32_u *)v8 = *(uint32_u *)v9;
        }
    continue_b7:
        *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 + 16);
        v12 = (void *)(v6 + 20);
        v13 = (void *)(v7 + 20);
        v14 = ((*(uint32_u *)v12 ^ *(uint32_u *)v13) & 1) ^ *(uint32_u *)v12;
        *(uint32_u *)v12 = v14;
        *(uint32_u *)v12 = ((v14 ^ *(uint32_u *)v13) & 2) ^ v14;
        v15 = v5 + 1;
        v16 = a2->f0x8_32;
        v4 = v4 + 24;
        v5 = v15;
    } while (v5 < v16);
    v3 = v16;
    a1->f0x8_32 = v3;
    return a1;
}
