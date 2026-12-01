/* sub_1411e9580 @ 0x1411e9580
 * 450 bytes, 35 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9594 __chkstk
 *   0x1411e95a7 sub_1411e9750
 *   0x1411e95df sub_1411e91c0
 *   0x1411e962d sub_1411e91c0
 *   0x1411e96fa sub_1411e9250
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr|stored
 * interface:
 *   signature: i32@rax sub_1411e9580(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e9580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9580_32) == 840, "");

// 0x1411e9580 sub_1411e9580 (450 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9580(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v17, *v18;
    struct s_1411e9580_32 *v3;
    uint32_t v4, v5, v13, v14, v19;
    int32_t v6, v9, v10, v12, v15;
    uint64_t v7, v8, v11, v16, v21, v22, v24;
    bool v20, v23;

    v1 = (void *)a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = (struct s_1411e9580_32 *)sub_1411e9750();
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x344_32;
    v5 = v3->f0x340_32;
    if (v4 == v5) {
        return 0;
    }
    v6 = v5;
    v7 = v4;
    for (;;) {
        v8 = v6;
        if ((*(uint8_t *)((void *)v3 + (v8 << 2)) & 2) == 0) {
            v9 = (uint32_t)(v7 + 1) & 0x8000000f;
            if (v9 > -1) {
                v10 = v9;
            } else {
                v10 = ((uint32_t)(v9 - 1) | 0xfffffff0) + 1;
            }
            v11 = v10;
            if ((*(uint8_t *)((void *)v3 + (v11 << 2)) & 2) == 0) break;
            v3->f0x344_32 = v10;
            sub_1411e91c0(v3, v11, 0);
            v6 = v3->f0x340_32;
        } else {
            sub_1411e91c0(v3, v8, 0);
            v12 = v3->f0x340_32;
            if (v12 < 1) {
                v3->f0x340_32 = 15;
                v6 = 15;
            } else {
                v13 = v12 - 1;
                v3->f0x340_32 = v13;
                v6 = v13;
            }
        }
        v14 = v3->f0x344_32;
        if (v14 == (uint32_t)v6) {
            v7 = v14;
            break;
        }
        v7 = v14;
    }
    if ((uint32_t)v7 == (uint32_t)v6) {
        return 0;
    }
    if (a1 != 2) {
        v15 = (uint32_t)(v7 + 1) & 0x8000000f;
        if (v15 > -1) {
            v6 = v15;
        } else {
            v6 = ((uint32_t)(v15 - 1) | 0xfffffff0) + 1;
        }
    }
    v16 = v6;
    v17 = (void *)v3 + (v16 << 2);
    v18 = v17 + 128;
    v19 = *(uint32_u *)v18;
    v20 = a1 != 0;
    if (!v20) {
        v3->f0x344_32 = v6;
        *(uint32_u *)v18 = 0;
    }
    if (a2 != NULL) {
        v21 = *(uint64_u *)((void *)v3 + (v16 << 3) + 512);
        *(uint64_u *)a2 = v21 != 0 ? v21 : (uint64_t)&g_141d8c2b8;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = *(uint32_u *)(v17 + 640);
    }
    if (a4 != NULL) {
        v22 = *(uint64_u *)((void *)v3 + (v16 << 3) + 704);
        *(uint64_u *)a4 = v22 != 0 ? v22 : (uint64_t)&g_141d8c2b8;
    }
    v23 = v2 == NULL;
    if (!v23) {
        *(uint32_u *)v2 = *(uint32_u *)(v17 + 448);
    }
    if (v1 != NULL) {
        v24 = *(uint64_u *)((void *)v3 + (v16 << 3) + 192);
        *(uint64_u *)v1 = v24;
        if (v24 == 0) {
            *(ptr_u *)v1 = (void *)&g_141d8c2b8;
            if (!v23) {
                *(uint32_u *)v2 = 0;
            }
        }
    } else if (!v20) {
        sub_1411e9250(v3, v16, 0);
        return v19;
    }
    return v19;
}
