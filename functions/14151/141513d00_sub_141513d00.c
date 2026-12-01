/* sub_141513d00 @ 0x141513d00
 * 373 bytes, 25 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141513d33 strchr (import)
 *   0x141513d43 strrchr (import)
 *   0x141513d77 sub_1413c4da0
 *   0x141513d8c sub_1413c5580
 *   0x141513d9d sub_1413c5580
 *   0x141513dac strrchr (import)
 *   0x141513dd9 sub_1413c5580
 *   0x141513e16 sub_1413c4fb0
 *   0x141513e2b sub_1413c5580
 *   0x141513e3c sub_1413c5580
 *   0x141513e52 sub_1413c5580
 * structure: 13 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141513d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141513d00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[284];
    uint64_t f0x138_64; /* struct s_141513d00_32 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513d00_32) == 1568, "");

struct s_141513d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141513d00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513d00_33) == 48, "");

struct s_141513d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141513d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141513d00_34) == 32, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141513d00 sub_141513d00 (373 bytes)
// likely: the result (heuristic)
uint64_t sub_141513d00(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4;
    int32_t v5;
    struct s_141513d00_32 *v6, *v7, *v9, *v11, *v12, *v15, *v16, *v18, *v19;
    uint32_t v8, v10, v13, v17, v20, v21;
    bool v14;

    v1 = *(uint64_u *)*(uint64_u *)a2;
    v2 = strchr(v1, 58) /* likely */;
    if (v2 == 0) {
        v2 = strrchr(v1, 46) /* likely */;
        if (v2 == 0) {
            v3 = strrchr(v1, 47) /* likely */;
            if (v3 != 0) {
                v4 = 0xffffffff;
                goto L_b8;
            }
            return v3;
        }
    }
    v5 = (uint32_t)v2 - (uint32_t)v1;
    if (v5 >= 0) {
        v6 = (struct s_141513d00_32 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 40) + 24) + 1560), *(uint64_u *)*(uint64_u *)a2 + 1 + v5);
        v6->f0x18_32 = v6->f0x18_32 + 2;
        v7 = *(ptr_u *)a4;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 != 1) {
            v9 = v6;
        } else {
            v9 = (struct s_141513d00_32 *)sub_1413c5580(v7);
        }
        *(ptr_u *)a4 = v6;
        v10 = v6->f0x18_32;
        v6->f0x18_32 = v10 - 1;
        if (v10 != 1) {
            v4 = (uint32_t)v5;
            goto L_b11;
        }
        v9 = (struct s_141513d00_32 *)sub_1413c5580(v6);
        v4 = (uint32_t)v5;
        goto L_b11;
    }
    v4 = (uint32_t)v5;
L_b8:
    v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 40) + 24);
    v11 = (struct s_141513d00_32 *)v9->f0x138_64;
    v11->f0x18_32 = v11->f0x18_32 + 1;
    v12 = *(ptr_u *)a4;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        v9 = (struct s_141513d00_32 *)sub_1413c5580(v12);
    }
    *(ptr_u *)a4 = v11;
L_b11:
    if ((int32_t)v4 < 1) {
        v14 = (v4 >> 31) & 1;
    } else {
        v9 = *(ptr_u *)a2;
        if (*(uint8_t *)((uint32_t)(v4 - 1) + v9->f0x0_64) == 47) {
            v4 = (uint32_t)v4 - 1;
        }
        v14 = (v4 >> 31) & 1;
    }
    if (v14) {
        v15 = *(ptr_u *)a2;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        v16 = *(ptr_u *)a3;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            v9 = (struct s_141513d00_32 *)sub_1413c5580(v16);
        }
        *(ptr_u *)a3 = v15;
    } else {
        v18 = (struct s_141513d00_32 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 40) + 24) + 1560), *(uint64_u *)*(uint64_u *)a2, (int64_t)(int32_t)v4);
        v18->f0x18_32 = v18->f0x18_32 + 2;
        v19 = *(ptr_u *)a3;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 != 1) {
            v9 = v18;
        } else {
            v9 = (struct s_141513d00_32 *)sub_1413c5580(v19);
        }
        *(ptr_u *)a3 = v18;
        v21 = v18->f0x18_32;
        v18->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            v9 = (struct s_141513d00_32 *)sub_1413c5580(v18);
        }
    }
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}
