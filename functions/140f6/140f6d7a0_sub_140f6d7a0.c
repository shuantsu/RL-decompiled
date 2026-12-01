/* sub_140f6d7a0 @ 0x140f6d7a0
 * 345 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6d7cb sub_14094d1d0
 *   0x140f6d845 memmove (import)
 *   0x140f6d859 sub_1402d7bd0
 *   0x140f6d87e sub_140324c10
 *   0x140f6d8b3 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516fb0 g_142516fb0 read 8
 * interface:
 *   signature: void sub_140f6d7a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f6d7a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f6d7a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d7a0_0) == 128, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f6d7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6d7a0_32) == 1364, "");

// 0x140f6d7a0 sub_140f6d7a0 (345 bytes)
// likely: that there is no result (heuristic)
void sub_140f6d7a0(struct s_140f6d7a0_0 *a1)
{
    float v1;
    uint64_t v2, v6, v9, v12, v14;
    int32_t v3, v4, v10, v11, v15;
    void *v5, *v7, *v13;
    uint32_t v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x78_32 == 0) {
        return;
    }
    v1 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360);
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = (void *)a1->f0x70_64;
        v6 = v2 + (uint64_t)v5;
        v7 = (void *)(v6 + 12);
        v8 = *(uint32_u *)v7;
        if (((uint8_t)v8 & 1) == 0) {
            *(uint32_u *)v7 = v8 | 1;
        } else {
            if (!(v1 >= *(float_u *)(v6 + 8))) goto continue_b13;
            v9 = *(uint64_u *)v6;
            v10 = ~v3 + a1->f0x78_32;
            if (v10 != 0) {
                memmove(v5 + ((int64_t)v3 << 4), v5 + ((int64_t)v4 << 4), (int64_t)v10 << 4, v5) /* likely */;
            }
            a1->f0x78_32 = a1->f0x78_32 - 1;
            v11 = (uint32_t)sub_1402d7bd0(a1->f0x78_32, a1->f0x7c_32, 16);
            if ((uint32_t)v11 != a1->f0x7c_32) {
                a1->f0x7c_32 = v11;
                v12 = a1->f0x70_64;
                if (v12 != 0 || v11 >= 1) {
                    a1->f0x70_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
                }
            }
            v13 = (void *)a1->f0x0_64;
            v14 = *(uint64_u *)&g_142516fb0;
            shadow_0 = v9;
            VTCALL(v13, 69)(a1, v14, (void *)a1 + 160, &shadow_0, 0) /* likely */;
            v3 = v3 - 1;
            v4 = v4 - 1;
            v2 = v2 - 16;
        }
    continue_b13:
        v15 = v3 + 1;
        v2 = v2 + 16;
        v3 = v15;
        v4 = v4 + 1;
    } while (v3 < (int32_t)a1->f0x78_32);
    return;
}
