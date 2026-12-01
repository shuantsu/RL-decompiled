/* sub_1408cbfa0 @ 0x1408cbfa0
 * 578 bytes, 33 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cbfff sub_1408cb960
 *   0x1408cc159 memmove (import)
 *   0x1408cc176 sub_1402d7bd0
 *   0x1408cc1a3 sub_140324c10
 *   0x1408cc1ca (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i32@rax sub_1408cbfa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cbfa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cbfa0_0) == 212, "");

struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x1408cbfa0 sub_1408cbfa0 (578 bytes)
// likely: the result (heuristic)
int32_t sub_1408cbfa0(struct s_1408cbfa0_0 *a1, struct class_141cd7c90 *a2)
{
    uint64_t v1, v2, v6, v7, v8, v9, v14, v15, v20, v23, v24, v27, v28, v29;
    void *v3, *v10, *v12, *v17;
    int32_t v4, v13, v16, v19, v26;
    uint32_t v5, v11, v18, v21, v22, v25;

    v1 = a1->f0x78_64;
    v2 = v1 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    if (v1 >= v2) {
        return 0;
    }
    v3 = (void *)v1;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v3 = v3 + 8;
        if ((uint64_t)v3 >= v2) {
            return 0;
        }
    }
    v4 = (uint32_t)(((uint64_t)v3 - v1) >> 3);
    if (v4 == -1) {
        return 0;
    }
    sub_1408cb960(a2);
    v5 = a1->f0xd0_32;
    v6 = a2->f0x60_64;
    if (v5 != 0) {
        v7 = a1->f0xc8_64;
        v8 = (int32_t)(v5 - 1);
        v9 = (v7 == 0 ? (uint64_t)a1 + 192 : 0) | v7;
        v10 = (void *)(v9 + (((int32_t)v6 & v8) << 2));
        v11 = *(uint32_u *)v10;
        v12 = (void *)a1->f0x88_64;
        v13 = v11;
        while (v13 != -1) {
            v14 = (int64_t)v13 * 20;
            v15 = v14 + (uint64_t)v12;
            if (*(uint64_u *)v15 != v6) goto continue_1408cc075;
            v16 = *(uint32_u *)v10;
            v17 = (void *)(v9 + ((*(int32_u *)(v15 + 16) & v8) << 2));
            v18 = *(uint32_u *)v17;
            v19 = v18;
            while (v19 != -1) {
                if (v19 == v16) {
                    *(uint32_u *)v17 = *(uint32_u *)(v15 + 12);
                    break;
                }
                v20 = v19;
                v17 = v12 + (((v20 << 2) + 3 + v20) << 2);
                v21 = *(uint32_u *)v17;
                v19 = v21;
            }
            if ((int32_t)a1->f0xbc_32 < 1) {
                v22 = 0xffffffff;
            } else {
                v22 = a1->f0xb8_32;
            }
            *(uint32_u *)(v14 + a1->f0x88_64) = v22;
            a1->f0xbc_32 = a1->f0xbc_32 + 1;
            a1->f0xb8_32 = v16;
            v23 = a1->f0xa8_64;
            v24 = ((v23 == 0 ? (uint64_t)a1 + 152 : 0) | v23) + ((int64_t)(v16 / 32) << 2);
            *(uint32_u *)v24 = *(uint32_u *)v24 & ~((uint32_t)1 << ((uint8_t)v16 & 0x1f));
            break;
        continue_1408cc075:
            v10 = v12 + 12 + v14;
            v25 = *(uint32_u *)v10;
            v13 = v25;
        }
    }
    v26 = ~v4 + a1->f0x80_32;
    if (v26 != 0) {
        v27 = a1->f0x78_64;
        memmove(v27 + ((int64_t)v4 << 3), v27 + ((int64_t)(v4 + 1) << 3), (int64_t)v26 << 3, v27) /* likely */;
    }
    a1->f0x80_32 = a1->f0x80_32 - 1;
    v28 = sub_1402d7bd0(a1->f0x80_32, a1->f0x84_32, 8);
    if ((uint32_t)v28 != a1->f0x84_32) {
        a1->f0x84_32 = v28;
        v29 = a1->f0x78_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            a1->f0x78_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        VCALL(a1, 58)(a1, 1, 0) /* likely */;
    }
    return 1;
}
