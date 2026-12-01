/* sub_1417eac40 @ 0x1417eac40
 * 309 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417eacc9 (indirect)
 *   0x1417eacdd memcpy (import)
 *   0x1417eacf4 (indirect)
 *   0x1417ead31 memmove (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_1417eac40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eac40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eac40_0) == 16, "");

// 0x1417eac40 sub_1417eac40 (309 bytes)
// likely: the result (heuristic)
int8_t sub_1417eac40(struct s_1417eac40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v10, v11, v16;
    int32_t v2, v7, v8;
    uint64_t v3, v4, v6, v9, v13, v14, v17;
    void *v5, *v12, *v15;

    v1 = a1->f0xc_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = (uint32_t)v2;
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = *(uint64_u *)a2;
        v3 = (uint32_t)v2;
        v4 = 0;
        do {
            v7 = v3 + v4;
            v8 = (v7 - (v7 >> 31)) >> 1;
            v9 = *(uint64_u *)(v5 + ((int64_t)v8 << 3));
            if (v9 <= v6) {
                if (v9 == v6) {
                    if (a3 != NULL) {
                        *(uint32_u *)a3 = v8;
                    }
                    return 0;
                }
                v4 = (uint32_t)(v8 + 1);
            } else {
                v3 = (uint32_t)(v8 - 1);
            }
        } while ((int32_t)v3 >= (int32_t)v4);
    }
    v10 = a1->f0x8_32;
    if (v10 <= v1) {
        v11 = ((uint64_t)v10 << 1) + 1;
        if (v10 < v11) {
            v12 = *(ptr_u *)&g_1425578d0;
            v13 = VCALL(v12, 2)(v12, (uint64_t)v11 << 3, 0, v3) /* likely */;
            memcpy(v13, a1->f0x0_64, (uint64_t)a1->f0xc_32 << 3) /* likely */;
            v14 = a1->f0x0_64;
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_1425578d0;
                VCALL(v15, 5)(v15, v14) /* likely */;
                a1->f0x0_64 = 0;
            }
            a1->f0x0_64 = v13;
            a1->f0x8_32 = v11;
        }
    }
    v16 = a1->f0xc_32;
    if (v16 != (uint32_t)v4) {
        v17 = a1->f0x0_64;
        memmove(v17 + ((int64_t)(int32_t)(v4 + 1) << 3), v17 + ((int64_t)(int32_t)v4 << 3), (uint64_t)(v16 - (uint32_t)v4) << 3, v17) /* likely */;
    }
    *(uint64_u *)(a1->f0x0_64 + ((int64_t)(int32_t)v4 << 3)) = *(uint64_u *)a2;
    a1->f0xc_32 = a1->f0xc_32 + 1;
    if (a3 != NULL) {
        *(uint32_u *)a3 = v4;
    }
    return 1;
}
