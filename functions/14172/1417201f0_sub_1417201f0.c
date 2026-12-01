/* sub_1417201f0 @ 0x1417201f0
 * 555 bytes, 20 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141720243 sub_14171cd30
 *   0x141720264 sub_14171e140
 *   0x141720288 sub_141716ad0
 *   0x141720296 sub_14170d780
 *   0x1417202b1 sub_141716ad0
 *   0x1417202c2 sub_14170d780
 *   0x14172036f sub_141716ad0
 *   0x14172037e sub_14170d780
 *   0x1417203e6 sub_141716ad0
 *   0x1417203f1 sub_141716d90
 *   0x1417203fd __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1417201f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417201f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417201f0_1) == 28, "");

struct s_1417201f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417201f0_0) == 1204, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

struct s_1417201f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint16_t f0x4_16;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417201f0_32) == 6, "");

// 0x1417201f0 sub_1417201f0 (555 bytes)
// likely: that there is no result (heuristic)
void sub_1417201f0(struct s_1417201f0_0 *a1, struct s_1417201f0_1 *a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_140008300_1 *v4;
    bool v5;
    struct s_1417201f0_32 *v7;
    uint16_t v8, v9, v10, v11, v12, v13;
    uint32_t v14;
    uint8_t local_48[8];
    uint8_t local_40;
    uint8_t local_3f;
    uint8_t local_3e;
    uint8_t local_3d;
    uint8_t local_3c;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;
    uint8_t local_38;
    uint8_t local_37;

    v1 = a2->f0x8_8 == 8 ? (uint32_t)6 : 10;
    v2 = (int32_t)a2->f0x18_32 * v1;
    v3 = sub_14171cd30(a1, a2->f0x0_64, local_48);
    if (v3 == 0) {
        return;
    }
    sub_14171e140(a1, 0x73504c54, (uint32_t)(v2 + 2) + (uint32_t)v3);
    v4 = *(ptr_u *)local_48;
    v5 = a1 == NULL;
    if (!v5) {
        if (v4 != NULL && v3 != -1) {
            sub_141716ad0(a1);
            sub_14170d780(a1, v4, v3 + 1);
        }
        if (!v5 && (uint64_t)a2 != 0xfffffffffffffff8) {
            sub_141716ad0(a1);
            sub_14170d780(a1, (void *)a2 + 8, 1);
        }
    }
    v6 = a2->f0x10_64;
    if (v6 < v6 + (int64_t)(int32_t)a2->f0x18_32 * 10) {
        v7 = (struct s_1417201f0_32 *)(v6 + 4);
        for (;;) {
            if (a2->f0x8_8 != 8) {
                v8 = *(uint16_u *)((void *)v7 - 4);
                local_3f = v8;
                local_40 = (uint8_t)(v8 >> 8);
                v9 = *(uint16_u *)((void *)v7 - 2);
                local_3d = v9;
                local_3e = (uint8_t)(v9 >> 8);
                v10 = v7->f0x0_16;
                local_3b = v10;
                local_3c = (uint8_t)(v10 >> 8);
                v11 = v7->f0x2_16;
                local_39 = v11;
                local_3a = (uint8_t)(v11 >> 8);
                v12 = v7->f0x4_16;
                local_37 = v12;
                local_38 = (uint8_t)(v12 >> 8);
            } else {
                local_40 = *(uint8_t *)((void *)v7 - 4);
                local_3f = *(uint8_t *)((void *)v7 - 2);
                local_3e = v7->f0x0_8;
                local_3d = v7->f0x2_8;
                v13 = v7->f0x4_16;
                local_3b = v13;
                local_3c = (uint8_t)(v13 >> 8);
            }
            if (!v5) {
                sub_141716ad0(a1);
                sub_14170d780(a1, &local_40, v1);
            }
            if ((uint64_t)v7 + 6 < a2->f0x10_64 + (int64_t)(int32_t)a2->f0x18_32 * 10) {
                v7 = (void *)v7 + 10;
            } else {
                break;
            }
        }
    }
    if (!v5) {
        v14 = a1->f0x254_32;
        *(uint8_t *)&local_48[3] = v14;
        *(uint8_t *)local_48 = (uint8_t)(v14 >> 24);
        *(uint8_t *)&local_48[1] = (uint8_t)(v14 >> 16);
        *(uint8_t *)&local_48[2] = (uint8_t)(v14 >> 8);
        a1->f0x4b0_32 = 130;
        sub_141716ad0(a1);
    }
    sub_141716d90(a1, v4);
    return;
}
