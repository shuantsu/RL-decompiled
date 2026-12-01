/* sub_1403ab3f0 @ 0x1403ab3f0
 * 590 bytes, 24 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bac30
 * calls:
 *   0x1403ab43f sub_140324c10
 *   0x1403ab47a sub_1402d7bd0
 *   0x1403ab49a sub_140324c10
 *   0x1403ab4e2 wcslen (import)
 *   0x1403ab50c sub_1402d7bd0
 *   0x1403ab52c sub_140324c10
 *   0x1403ab548 memcpy (import)
 *   0x1403ab579 sub_1402d7bd0
 *   0x1403ab596 sub_140324c10
 *   0x1403ab5b3 sub_1403a23b0
 *   0x1403ab5e6 sub_1402d7bd0
 *   0x1403ab603 sub_140324c10
 *   0x1403ab621 sub_1403ad810
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1403ab3f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ab3f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab3f0_1) == 16, "");

struct s_1403ab3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403ab3f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab3f0_0) == 88, "");

struct s_1403ab3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab3f0_32) == 80, "");

struct s_1403ab3f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ab3f0_33) == 26, "");

// 0x1403ab3f0 sub_1403ab3f0 (590 bytes)
// likely: the result (heuristic)
struct s_1403ab3f0_1 *sub_1403ab3f0(struct s_1403ab3f0_0 *a1, struct s_1403ab3f0_1 *a2, void *a3)
{
    uint64_t v1, v5, v10, v14, v15, v19, v24, v25;
    struct s_1403ab3f0_32 *v2;
    void *v3, *v20;
    int32_t v4, v6, v8, v9, v11, v12, v13, v16, v17, v18, v21, v22, v23;
    bool v7;
    uint32_t local_48;

    a2->f0x0_64 = 0;
    local_48 = 1;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = 129;
    v1 = sub_140324c10(0, 258, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = (struct s_1403ab3f0_32 *)a1->f0x50_64;
    if (v2->f0x38_32 != -1) {
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)v2->f0x48_32 << 3)) + 24);
        if (*(uint16_u *)v3 != 0) {
            v4 = a2->f0x8_32;
            v5 = wcslen(v3) /* likely */;
            v6 = v5 + 1;
            v7 = v4 == 0;
            v8 = (v7 ? (uint32_t)v6 : (uint32_t)v5) + v4;
            a2->f0x8_32 = v8;
            v9 = a2->f0xc_32;
            if (v8 > v9) {
                v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
                a2->f0xc_32 = v10;
                v1 = a2->f0x0_64;
                if (v1 != 0 || (int32_t)v10 >= 1) {
                    v1 = sub_140324c10(v1, (uint32_t)(v10 << 1), 8) /* likely */;
                    a2->f0x0_64 = v1;
                }
            }
            memcpy(v1 + ((int64_t)(v7 ? v4 : v4 - 1) << 1), v3, (int64_t)v6 << 1) /* likely */;
        }
        if (v2->f0x4c_32 != 0) {
            v11 = a2->f0x8_32;
            v12 = -(int32_t)(v11 != 0) + (v11 + 2);
            a2->f0x8_32 = v12;
            v13 = a2->f0xc_32;
            if (v12 > v13) {
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || (int32_t)v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)(v14 << 1), 8) /* likely */;
                }
            }
            *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1)) = 95;
            sub_1403a23b0(v2->f0x4c_32 - 1, a2);
        }
    } else {
        v16 = a2->f0x8_32;
        v17 = -(int32_t)(v16 != 0) + (v16 + 16);
        a2->f0x8_32 = v17;
        v18 = a2->f0xc_32;
        if (v17 > v18) {
            v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 2);
            a2->f0xc_32 = v19;
            v1 = a2->f0x0_64;
            if (v1 != 0 || (int32_t)v19 >= 1) {
                v1 = sub_140324c10(v1, (uint32_t)(v19 << 1), 8) /* likely */;
                a2->f0x0_64 = v1;
            }
        }
        v20 = (void *)(v1 + ((int64_t)(v16 == 0 ? v16 : v16 - 1) << 1));
        *(uint64_u *)v20 = 0x69006e0075003c;
        *(uint64_u *)(v20 + 8) = 0x6900740069006e;
        *(uint64_u *)(v20 + 16) = 0x7a0069006c0061;
        *(uint64_u *)(v20 + 24) = 0x3e00640065;
    }
    v21 = a2->f0x8_32;
    v22 = -(int32_t)(v21 != 0) + (v21 + 2);
    a2->f0x8_32 = v22;
    v23 = a2->f0xc_32;
    if (v22 > v23) {
        v24 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v23, 2);
        a2->f0xc_32 = v24;
        v25 = a2->f0x0_64;
        if (v25 != 0 || (int32_t)v24 >= 1) {
            a2->f0x0_64 = sub_140324c10(v25, (uint32_t)(v24 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v21 == 0 ? v21 : v21 - 1) << 1)) = 32;
    sub_1403ad810(a1, a3, a2);
    return a2;
}
