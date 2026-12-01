/* sub_140630450 @ 0x140630450
 * 644 bytes, 28 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406304b6 sub_140324c10
 *   0x1406304ea sub_140324c10
 *   0x1406305d6 memcpy (import)
 *   0x1406305fb sub_1402d7bd0
 *   0x14063062c sub_140324c10
 * tail calls:
 *   sub_140630260
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fb468 g_1424fb468 read|write 4
 *   0x1424fb530 g_1424fb530 read|write|addr 8
 *   0x1424fb538 g_1424fb538 write 4
 *   0x1424fb53c g_1424fb53c read|write 4
 *   0x1424fb540 g_1424fb540 read|write|addr 8
 *   0x1424fb548 g_1424fb548 read|write 4
 *   0x1424fb54c g_1424fb54c read|write 4
 *   0x1424fb550 g_1424fb550 read|write 8
 *   0x1424fb558 g_1424fb558 write 4
 *   0x1424fb55c g_1424fb55c read|write 4
 * interface:
 *   signature: void sub_140630450(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140630450_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140630450_1) == 12, "");

// 0x140630450 sub_140630450 (644 bytes)
// likely: that there is no result (heuristic)
void sub_140630450(uint64_t a1, struct s_140630450_1 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1;
    uint32_t v2, v4, v15, v16, v20;
    uint64_t v3, v5, v7;
    int32_t v6, v9, v10, v12, v13, v14, v17, v18;
    void *v8, *v11;
    bool v19;

    v1 = as_f32(a7);
    if (*(uint32_u *)&g_1424fb468 != 0) {
        v2 = *(uint32_u *)&g_1424fb53c;
        *(uint32_u *)&g_1424fb468 = 0;
        *(uint32_u *)&g_1424fb538 = 0;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_1424fb530;
            *(uint32_u *)&g_1424fb53c = 0;
            if (v3 != 0) {
                *(uint64_u *)&g_1424fb530 = sub_140324c10(v3, 0, 8) /* likely */;
            }
        }
        v4 = *(uint32_u *)&g_1424fb55c;
        *(uint32_u *)&g_1424fb558 = 0;
        if (v4 != 0) {
            v5 = *(uint64_u *)&g_1424fb550;
            *(uint32_u *)&g_1424fb55c = 0;
            if (v5 != 0) {
                *(uint64_u *)&g_1424fb550 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
    }
    if (0.0f >= v1) {
        v6 = *(uint32_u *)&g_1424fb548;
        if (v6 >= 1) {
            v7 = 0;
            v8 = *(ptr_u *)&g_1424fb540;
            v9 = 0;
            v10 = v6;
            do {
                v11 = v8 + v7;
                if (!(0.5f > as_f32(as_u32(a2->f0x0_f32 - *(float_u *)v11) & 0x7fffffff)) || !(0.5f > as_f32(as_u32(a2->f0x4_f32 - *(float_u *)(v11 + 4)) & 0x7fffffff))) goto continue_b20;
                if (!(0.5f > as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - *(float_u *)(v11 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b20;
                v12 = v10 - v9 - 1;
                v13 = v12 > 0 ? 1 : v12;
                if (v13 != 0) {
                    v14 = v10 - v13;
                    memcpy(v11, v8 + ((int64_t)v14 << 5), (int64_t)v13 << 5, (uint32_t)v14) /* likely */;
                    v10 = *(uint32_u *)&g_1424fb548;
                }
                v15 = *(uint32_u *)&g_1424fb54c;
                v16 = v10 - 1;
                *(uint32_u *)&g_1424fb548 = v16;
                v17 = (uint32_t)sub_1402d7bd0(v16, v15, 32);
                v8 = *(ptr_u *)&g_1424fb540;
                if ((uint32_t)v17 != *(uint32_u *)&g_1424fb54c) {
                    *(uint32_u *)&g_1424fb54c = v17;
                    if (v8 != NULL || v17 >= 1) {
                        v8 = (void *)sub_140324c10(v8, (uint32_t)(v17 << 5), 8) /* likely */;
                        *(ptr_u *)&g_1424fb540 = v8;
                    }
                }
                v9 = v9 - 1;
                v7 = v7 - 32;
                v10 = *(uint32_u *)&g_1424fb548;
            continue_b20:
                v18 = v9 + 1;
                v7 = v7 + 32;
                v9 = v18;
            } while (v9 < v10);
        }
    }
    v19 = !(v1 > 0.0f);
    if (v19) {
        v20 = 0;
    } else {
        v20 = as_u32(v1);
    }
    sub_140630260(v19 ? (uint64_t)&g_1424fb530 : (uint64_t)&g_1424fb540, a2, a3, a4, a5, a6, v20); return;
}
