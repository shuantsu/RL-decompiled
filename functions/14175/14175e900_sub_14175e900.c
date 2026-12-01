/* sub_14175e900 @ 0x14175e900
 * 477 bytes, 22 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb6a7
 * calls:
 *   0x14175e92e sub_14175de70
 *   0x14175e9b7 (indirect)
 *   0x14175ea03 (indirect)
 *   0x14175ea45 (indirect)
 *   0x14175eaab (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read|write 8
 *   0x1425578e8 g_1425578e8 read|write 4,8
 * interface:
 *   signature: i32@rax sub_14175e900(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175de70_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14175de70_0; /* likely: accessed elsewhere (types.h) */

struct s_14175e900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175e900_32) == 28, "");

// 0x14175e900 sub_14175e900 (477 bytes)
// likely: the result (heuristic)
int32_t sub_14175e900(struct s_14175de70_0 *a1, int32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v10, v16;
    uint64_t v2, v5, v14, v20;
    void *v4, *v6, *v11, *v12, *v13, *v15, *v18, *v21;
    int32_t v7, v8, v19;
    int64_t v9;
    struct s_14175e900_32 *v17;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a5;
    local_58 = 0xfffffffffffffffe;
    v2 = sub_14175de70(a1, (uint32_t)a2, v1);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    *(uint32_u *)local_48 = 0;
    *(uint32_u *)&local_48[4] = 0;
    local_50 = 0;
    if (*(int32_u *)&g_1425578e8 < 1) {
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = 0;
        v6 = *(ptr_u *)&g_1425578e0;
        v3 = 0;
        v7 = 0;
        v4 = NULL;
        v8 = 0;
        do {
            if (*(uint64_u *)(v6 + v5) == 0) goto continue_b17;
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + *(uint64_u *)(v6 + v5));
                if (v3 != (uint32_t)v7) goto continue_b14;
                if (v7 == 0) {
                    v7 = 16;
                } else {
                    v7 = v7 << 1;
                }
                *(uint32_u *)&local_48[4] = v7;
                v11 = *(ptr_u *)&g_1425578d0;
                v12 = (void *)VCALL(v11, 2)(v11, (int64_t)v7 << 2, 261) /* likely */;
                local_50 = (uint64_t)v12;
                if ((int32_t)v3 >= 1) {
                    v13 = v12;
                    v14 = v3;
                    do {
                        *(uint32_u *)v13 = *(uint32_u *)(v4 - (uint64_t)v12 + (uint64_t)v13);
                        v13 = v13 + 4;
                        v14 = v14 - 1;
                    } while (v14 != 0);
                }
                if (v4 == NULL) {
                    v4 = v12;
                } else {
                    v15 = *(ptr_u *)&g_1425578d0;
                    VCALL(v15, 5)(v15, v4) /* likely */;
                    v4 = v12;
                }
            continue_b14:
                *(uint32_u *)(v4 + ((int64_t)(int32_t)v3 << 2)) = v10;
                v16 = v3 + 1;
                *(uint32_u *)local_48 = v16;
                v9 = v9 + 4;
                v6 = *(ptr_u *)&g_1425578e0;
                v3 = v16;
            } while (v9 < 12);
            v17 = *(ptr_u *)(v6 + v5);
            if (v17 == NULL) {
                v3 = v16;
            } else {
                *(uint64_u *)(v6 + ((int64_t)(int32_t)v17->f0x18_32 << 3)) = 0;
                v18 = *(ptr_u *)&g_1425578d0;
                VCALL(v18, 5)(v18, v17) /* likely */;
                v6 = *(ptr_u *)&g_1425578e0;
                v3 = v16;
            }
        continue_b17:
            v19 = v8 + 1;
            v5 = v5 + 8;
            v8 = v19;
        } while (v8 < *(int32_u *)&g_1425578e8);
    }
    *(uint32_u *)a4 = (int32_t)v3 / 3;
    *(ptr_u *)a3 = v4;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v20 = *(uint64_u *)&g_1425578e0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v20) /* likely */;
        *(uint64_u *)&g_1425578e0 = 0;
    }
    *(uint64_u *)&g_1425578e8 = 0;
    return 1;
}
