/* sub_1418cb5e0 @ 0x1418cb5e0
 * 405 bytes, 24 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb709 (indirect)
 *   0x1418cb739 (indirect)
 *   0x1418cb755 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418cb5e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb5e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1418cb5e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb5e0_1) == 200, "");

struct s_1418cb5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb5e0_0) == 200, "");

struct s_1418cb5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb5e0_32) == 32, "");

// 0x1418cb5e0 sub_1418cb5e0 (405 bytes)
// likely: the result (heuristic)
uint64_t sub_1418cb5e0(struct s_1418cb5e0_0 *a1, struct s_1418cb5e0_1 *a2)
{
    struct s_1418cb5e0_32 *v1;
    int32_t v2, v8;
    int64_t v3, v9, v14, v21;
    uint32_t v4, v10, v16, v20;
    uint64_t v5, v11, v15, v17, v18, v22;
    void *v6, *v7, *v12, *v13, *v19, *v23, *v24;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1418cb5e0_32 *)a2->f0xc0_64;
    v2 = (uint32_t)((a1->f0xc0_64 - a1->f0xb8_64) >> 3) - 1;
    if (v2 >= 0) {
        v3 = v2;
        v4 = v2;
        do {
            v5 = a1->f0xb8_64;
            v6 = (void *)(v5 + (v3 << 3));
            if (*(uint64_u *)v6 != (uint64_t)a2) goto continue_1418cb667;
            v7 = (void *)a1->f0xc0_64;
            if (v4 != (uint32_t)(((uint64_t)v7 - v5) >> 3) - 1) {
                *(uint64_u *)v6 = *(uint64_u *)(v7 - 8);
            }
            a1->f0xc0_64 = a1->f0xc0_64 - 8;
        continue_1418cb667:
            v3 = v3 - 1;
            v4 = v4 - 1;
        } while (v3 > -1);
    }
    v8 = (uint32_t)((a1->f0xa8_64 - a1->f0xa0_64) >> 3) - 1;
    if (v8 >= 0) {
        v9 = v8;
        v10 = v8;
        do {
            v11 = a1->f0xa0_64;
            v12 = (void *)(v11 + (v9 << 3));
            if (*(uint64_u *)*(uint64_u *)v12 != (uint64_t)a2) goto continue_1418cb6ca;
            v13 = (void *)a1->f0xa8_64;
            if (v10 != (uint32_t)(((uint64_t)v13 - v11) >> 3) - 1) {
                *(uint64_u *)v12 = *(uint64_u *)(v13 - 8);
            }
            a1->f0xa8_64 = a1->f0xa8_64 - 8;
        continue_1418cb6ca:
            v9 = v9 - 1;
            v10 = v10 - 1;
        } while (v9 > -1);
    }
    v14 = v1->f0x10_64 - v1->f0x8_64;
    if ((uint32_t)((uint64_t)v14 >> 4) == 0) {
        v15 = v14 >> 4;
    } else {
        v16 = 0;
        do {
            v17 = ((uint64_t)v16 << 4) + v1->f0x8_64;
            v18 = *(uint64_u *)(v17 + 8);
            if (v18 != 0) {
                v19 = *(ptr_u *)v17;
                VCALL(v19, 131)(v19, v18) /* likely */;
            }
            v20 = v16 + 1;
            v21 = v1->f0x10_64 - v1->f0x8_64;
            v16 = v20;
        } while (v16 < (uint32_t)((uint64_t)v21 >> 4));
        v15 = v21 >> 4;
    }
    if (v1 != NULL) {
        v22 = v1->f0x8_64;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_1425578d0;
            VCALL(v23, 5)(v23, v22) /* likely */;
        }
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v24 = *(ptr_u *)&g_1425578d0;
        v15 = VCALL(v24, 5)(v24, v1) /* likely */;
    }
    a2->f0xc0_64 = 0;
    return v15;
}
