/* sub_14123e4a0 @ 0x14123e4a0
 * 743 bytes, 51 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123e4a8 __chkstk
 *   0x14123e4fe sub_1411ff430
 *   0x14123e520 sub_1411ff430
 *   0x14123e54b memcmp (import)
 *   0x14123e5a4 sub_14123deb0
 *   0x14123e601 memchr (import)
 *   0x14123e651 memchr (import)
 *   0x14123e66b memchr (import)
 *   0x14123e6aa sub_14123deb0
 *   0x14123e6c4 sub_14123deb0
 * tail calls:
 *   sub_14123e080
 *   sub_14123df10
 * structure: 25 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14123e4a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14123e2f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14123e4a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14123e4a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e4a0_0) == 16, "");

struct s_14123e4a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14123e4a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e4a0_1) == 16, "");

struct s_14123e4a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14123e080_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e4a0_32) == 36, "");

struct s_14123e4a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123e4a0_33) == 36, "");

struct s_14123e080_0; /* likely: accessed elsewhere (types.h) */

// 0x14123e4a0 sub_14123e4a0 (743 bytes)
// likely: the result (heuristic)
int32_t sub_14123e4a0(struct s_14123e4a0_0 *a1, struct s_14123e4a0_1 *a2)
{
    uint32_t v1, v8, v12, v29;
    struct s_14123e4a0_33 *v2, *v10, *v16, *v25;
    struct s_14123e4a0_32 *v3, *v9, *v13, *v24;
    int32_t v4, v7, v11, v14, v22, v23, v26;
    void *v5, *v17, *v18, *v19, *v30;
    struct s_14123e080_0 *v6;
    uint64_t v15, v20, v21, v27, v28;
    uint8_t v31;

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 > 7) {
        return 51;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return sub_14123e080(*(uint64_u *)(a1->f0x8_64 + 8), a2->f0x8_64);
    case 1:
        return sub_14123df10(a1->f0x8_64, a2->f0x8_64);
    case 2:
        v2 = (struct s_14123e4a0_33 *)a2->f0x8_64;
        v3 = (struct s_14123e4a0_32 *)a1->f0x8_64;
        v4 = v2->f0x0_32;
        v5 = (void *)v2->f0x8_64;
        v6 = (struct s_14123e080_0 *)v3->f0x8_64;
        if (v4 == 0) {
            return 0;
        }
        v7 = v3->f0x0_32;
        if (v7 < v4) {
            return 47;
        }
        if (v7 > v4) {
            v6 = (void *)v6 + (v7 - v4);
            if (*(uint8_t *)v5 != 46 && *(uint8_t *)((void *)v6 - 1) != 46) break;
        }
        v8 = (uint32_t)-(int32_t)((uint32_t)sub_14123deb0(v5, v6, (int64_t)v4) != 0) & 0x2f;
        return v8;
    case 3: case 5:
        return 51;
    case 4:
        v9 = (struct s_14123e4a0_32 *)a1->f0x8_64;
        v10 = (struct s_14123e4a0_33 *)a2->f0x8_64;
        if (v9->f0x8_32 != 0) {
            if ((int32_t)sub_1411ff430(v9, 0) <= -1) {
                return 17;
            }
        }
        if (v10->f0x8_32 != 0) {
            if ((int32_t)sub_1411ff430(v10, 0) < 0) {
                return 17;
            }
        }
        v11 = v10->f0x20_32;
        if (v11 <= (int32_t)v9->f0x20_32) {
            v12 = (uint32_t)-(int32_t)((uint32_t)memcmp(v10->f0x18_64, v9->f0x18_64, (int64_t)v11) /* likely */ != 0) & 0x2f;
            return v12;
        }
        break;
    case 6:
        v13 = (struct s_14123e4a0_32 *)a1->f0x8_64;
        v14 = v13->f0x0_32;
        v15 = v13->f0x8_64;
        v16 = (struct s_14123e4a0_33 *)a2->f0x8_64;
        v17 = (void *)v16->f0x8_64;
        v18 = (void *)memchr(v15, 58, (int64_t)v14, a1) /* likely */;
        if (v18 == NULL) {
            return 53;
        }
        if ((int64_t)(v14 - (uint64_t)v18 + v15) < 3) {
            return 53;
        }
        if (*(uint8_t *)(v18 + 1) != 47 || *(uint8_t *)(v18 + 2) != 47) {
            return 53;
        }
        v19 = v18 + 3;
        v20 = v14 - (uint64_t)v19 + v15;
        v21 = memchr(v19, 58, v20) /* likely */;
        if (v21 == 0) {
            v21 = memchr(v19, 47, v20) /* likely */;
        }
        v22 = v21 == 0 ? v14 - (uint32_t)(uint64_t)v19 + (uint32_t)v15 : (uint32_t)v21 - (uint32_t)(uint64_t)v19;
        if (v22 == 0) {
            return 53;
        }
        v23 = v16->f0x0_32;
        if (v23 < 1 || *(uint8_t *)v17 != 46) {
            if (v23 != v22) {
                return 47;
            }
            if ((uint32_t)sub_14123deb0(v19, v17, (int64_t)v22) != 0) {
                return 47;
            }
            return 0;
        }
        if (v22 <= v23) {
            return 47;
        }
        if ((uint32_t)sub_14123deb0(v19 + (v22 - (int64_t)v23), v17, (int64_t)v23) != 0) {
            return 47;
        }
        return 0;
    case 7:
        v24 = (struct s_14123e4a0_32 *)a1->f0x8_64;
        v25 = (struct s_14123e4a0_33 *)a2->f0x8_64;
        v26 = v24->f0x0_32;
        v27 = v24->f0x8_64;
        v28 = v25->f0x8_64;
        v29 = v25->f0x0_32;
        if ((v26 != 4 && v26 != 16) || (v29 != 8 && v29 != 32)) {
            return 53;
        }
        if ((uint32_t)(v26 << 1) != v29) {
            return 47;
        }
        if (v26 >= 1) {
            v30 = (void *)v28;
            do {
                v31 = *(uint8_t *)(v30 + v26);
                if ((*(uint8_t *)(v30 + (v27 - v28)) & v31) != (v31 & *(uint8_t *)v30)) {
                    return 47;
                }
                v30 = v30 + 1;
            } while ((int64_t)((uint64_t)v30 - v28) < v26);
        }
        return 0;
    default:
        __unreachable();
    }
    return 47;
}
