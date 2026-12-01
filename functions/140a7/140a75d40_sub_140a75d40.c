/* sub_140a75d40 @ 0x140a75d40
 * 284 bytes, 10 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a75db5 sub_140324960
 *   0x140a75dd4 sub_1402d7bd0
 *   0x140a75df5 sub_140324c10
 *   0x140a75e31 sub_140437c20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a75d40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a75d40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75d40_1) == 236, "");

struct s_140a75d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a75d40_32 * */
    uint64_t f0x18_64; /* struct s_140a75d40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75d40_0) == 32, "");

struct s_140a75d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4592];
    uint32_t f0x11f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75d40_32) == 4596, "");

struct s_140a75d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75d40_33) == 324, "");

struct s_140a75d40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a75d40_34) == 28, "");

// 0x140a75d40 sub_140a75d40 (284 bytes)
// likely: the result (heuristic)
int32_t sub_140a75d40(struct s_140a75d40_0 *a1, struct s_140a75d40_1 *a2)
{
    uint32_t v1, v2, v4, v17;
    uint64_t v3, v5, v6, v12, v13, v14;
    void *v7, *v9;
    int32_t v8, v10, v11;
    struct s_140a75d40_33 *v15;
    struct s_140a75d40_34 *v16;

    v1 = (a2->f0xe8_32 >> 14) & 7;
    v2 = v1 < 4 ? v1 : 1;
    v3 = a1->f0x10_64 + 4592;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = ((shl32(1, (uint8_t)v2) | v4) & 0xf) ^ (v4 & 0xfffffff0);
    v5 = (((uint64_t)v2 + 283) << 4) + a1->f0x10_64;
    v6 = sub_140324960(336, 8) /* likely */;
    v7 = (void *)(v5 + 8);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v5 + 12);
    v10 = *(uint32_u *)v9;
    v11 = v8 + 1;
    *(uint32_u *)v7 = v11;
    if (v11 > v10) {
        v12 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v10, 8);
        *(uint32_u *)v9 = v12;
        v13 = *(uint64_u *)v5;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            *(uint64_u *)v5 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    v14 = (int64_t)v8 << 3;
    *(uint64_u *)(v14 + *(uint64_u *)v5) = v6;
    v15 = *(ptr_u *)(v14 + *(uint64_u *)v5);
    if (v15 == NULL) {
        return 1;
    }
    v16 = (struct s_140a75d40_34 *)a1->f0x18_64;
    if (v16 == NULL) {
        v17 = 0xffffffff;
    } else {
        v17 = v16->f0x18_32;
    }
    sub_140437c20(v15, a2);
    v15->f0x140_32 = v17;
    return 1;
}
