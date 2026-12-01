/* sub_1416d5850 @ 0x1416d5850
 * 565 bytes, 34 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5887 sub_1416d5ae0
 *   0x1416d588e sub_1416d1d70
 *   0x1416d58b3 sub_1416d5ae0
 *   0x1416d58ba sub_1416d1d70
 *   0x1416d58e5 sub_1416d5ae0
 *   0x1416d58fa sub_1416d1d70
 *   0x1416d5916 sub_1416d5ae0
 *   0x1416d5953 sub_1416d5ae0
 *   0x1416d595a sub_1416d1d70
 *   0x1416d599c sub_1416d5ae0
 *   0x1416d59a5 sub_1416d1d70
 *   0x1416d59c3 sub_1416d5ae0
 *   0x1416d59cc sub_1416d1d70
 *   0x1416d59fe sub_1416d5ae0
 *   0x1416d5a3e sub_1416d5ae0
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d5850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d5850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5850_0) == 140, "");

// 0x1416d5850 sub_1416d5850 (565 bytes)
// likely: the result (heuristic)
int32_t sub_1416d5850(struct s_1416d5850_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v6, v10, v11, v12;
    uint64_t v5, v7, v8, v9;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a7;
    if (a2 != a3) {
        if ((uint32_t)sub_1416d1d70((uint32_t)sub_1416d5ae0(a1, a2)) == 0) {
            *(uint64_u *)v3 = a2;
            return 0;
        }
        do {
            a2 = a2 + (int32_t)a1->f0x88_32;
        } while ((uint32_t)sub_1416d1d70((uint32_t)sub_1416d5ae0(a1, a2)) != 0);
        if (a2 == a3) {
            *(uint64_u *)a4 = 0;
            return 1;
        }
        *(uint64_u *)a4 = a2;
        v4 = (uint32_t)sub_1416d5ae0(a1, a2);
        if (v4 == -1) {
            *(uint64_u *)v3 = a2;
            return 0;
        }
        v5 = v4;
        do {
            if ((uint32_t)v5 == 61) {
                *(uint64_u *)v2 = a2;
            } else {
                if ((uint32_t)sub_1416d1d70(v5) == 0) goto continue_1416d5903;
                *(uint64_u *)v2 = a2;
                do {
                    a2 = a2 + (int32_t)a1->f0x88_32;
                    v6 = (uint32_t)sub_1416d5ae0(a1, a2);
                } while ((uint32_t)sub_1416d1d70(v6) != 0);
                if (v6 != 61) {
                    *(uint64_u *)v3 = a2;
                    return 0;
                }
            }
            if (a2 == *(uint64_u *)a4) {
                *(uint64_u *)v3 = a2;
                return 0;
            }
            v7 = a2 + (int32_t)a1->f0x88_32;
            v8 = (uint32_t)sub_1416d5ae0(a1, v7);
            if ((uint32_t)sub_1416d1d70(v8) != 0) {
                do {
                    v7 = v7 + (int32_t)a1->f0x88_32;
                    v8 = (uint32_t)sub_1416d5ae0(a1, v7);
                } while ((uint32_t)sub_1416d1d70(v8) != 0);
            }
            if ((uint32_t)v8 != 34 && (uint32_t)v8 != 39) {
                *(uint64_u *)v3 = v7;
                return 0;
            }
            v7 = v7 + (int32_t)a1->f0x88_32;
            *(uint64_u *)v1 = v7;
            v9 = sub_1416d5ae0(a1, v7);
            v10 = (int8_t)v8;
            if ((uint32_t)v9 == v10) {
                *(uint64_u *)v3 = (int32_t)a1->f0x88_32 + v7;
                return 1;
            }
            do {
                if ((uint32_t)(v9 - 97) < 26) goto continue_1416d5a2b;
                v11 = (uint32_t)v9 - 45;
                if (v11 > 50 || !(((uint64_t)0x43ffffff01ffb >> ((uint64_t)v11 & 0x3f)) & 1)) {
                    *(uint64_u *)v3 = v7;
                    return 0;
                }
            continue_1416d5a2b:
                v7 = v7 + (int32_t)a1->f0x88_32;
                v9 = sub_1416d5ae0(a1, v7);
            } while ((uint32_t)v9 != v10);
            *(uint64_u *)v3 = (int32_t)a1->f0x88_32 + v7;
            return 1;
        continue_1416d5903:
            a2 = a2 + (int32_t)a1->f0x88_32;
            v12 = (uint32_t)sub_1416d5ae0(a1, a2);
            v5 = v12;
        } while (v12 != -1);
        *(uint64_u *)v3 = a2;
        return 0;
    }
    *(uint64_u *)a4 = 0;
    return 1;
}
