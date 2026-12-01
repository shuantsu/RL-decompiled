/* sub_1418f61c0 @ 0x1418f61c0
 * 230 bytes, 12 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f61f6 sub_1418f4c10
 *   0x1418f6203 (indirect)
 *   0x1418f6212 (indirect)
 *   0x1418f6225 sub_1418f4c10
 *   0x1418f6232 (indirect)
 *   0x1418f6241 (indirect)
 *   0x1418f6255 (indirect)
 *   0x1418f627d sub_1418560e0
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090f50 "Invalid handle/type combination: %s\n"
 *   0x1420a1320 "PxdShapeGetFloat"
 *   0x1420a13e8 "PxdShapeGetVec"
 * interface:
 *   signature: i64@rax sub_1418f61c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418f61c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f61c0_0) == 12, "");

struct s_1418f61c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f61c0_32) == 12, "");

struct s_1418f61c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f61c0_33) == 12, "");

struct s_1418f61c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f61c0_34) == 12, "");

// 0x1418f61c0 sub_1418f61c0 (230 bytes)
// likely: the result (heuristic)
struct s_1418f61c0_0 *sub_1418f61c0(struct s_1418f61c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v7;
    uint64_t v2, v6, v11, v12;
    void *v3, *v4, *v9, *v10;
    struct s_1418f61c0_33 *v5;
    struct s_1418f61c0_34 *v8;
    struct s_1418f61c0_32 *v13;
    uint8_t local_18[12];

    *(uint64_u *)&local_18[4] = 0;
    *(uint32_u *)local_18 = 0;
    v1 = (a2 >> 18) & 0xf;
    if (v1 != 2) {
        if (v1 != 6) {
            v2 = (uint64_t)"PxdShapeGetFloat";
        } else {
            v3 = (void *)sub_1418f4c10(a2);
            v4 = (void *)VCALL(v3, 13)(v3, a2) /* likely */;
            if (a3 == 20) {
                v5 = (struct s_1418f61c0_33 *)VCALL(v4, 1)(v4) /* likely */;
                v6 = v5->f0x0_64;
                v7 = v5->f0x8_32;
                goto L_b11;
            }
            if (a3 == 21) {
                v8 = (struct s_1418f61c0_34 *)VCALL(v4, 2)(v4) /* likely */;
                v6 = v8->f0x0_64;
                v7 = v8->f0x8_32;
                goto L_b11;
            }
            v2 = (uint64_t)"PxdShapeGetVec";
            a4 = __clobbered_r9;
        }
        sub_1418560e0(1, "Invalid handle/type combination: %s\n", v2, a4);
        v6 = *(uint64_u *)local_18;
        v7 = *(uint32_u *)&local_18[8];
    } else {
        v9 = (void *)sub_1418f4c10(a2);
        v10 = (void *)VCALL(v9, 11)(v9, a2) /* likely */;
        if (a3 != 1) {
            v11 = __clobbered_r9;
            v12 = (uint64_t)"PxdShapeGetFloat";
            sub_1418560e0(1, "Invalid handle/type combination: %s\n", v12, v11);
            v6 = *(uint64_u *)local_18;
            v7 = *(uint32_u *)&local_18[8];
        } else {
            v13 = (struct s_1418f61c0_32 *)VCALL(v10, 5)(v10) /* likely */;
            v6 = v13->f0x0_64;
            v7 = v13->f0x8_32;
        }
    }
L_b11:
    a1->f0x0_64 = v6;
    a1->f0x8_32 = v7;
    return a1;
}
