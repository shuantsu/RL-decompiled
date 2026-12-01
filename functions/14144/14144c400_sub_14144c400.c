/* sub_14144c400 @ 0x14144c400
 * 613 bytes, 18 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c44c sub_14144c2c0
 *   0x14144c46e sub_141396cf0
 *   0x14144c559 sub_141396f00
 *   0x14144c581 (indirect)
 *   0x14144c5ac sub_141396840
 *   0x14144c5f2 (indirect)
 *   0x14144c617 sub_141396840
 *   0x14144c645 sub_141396cf0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14144c400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144c400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[95];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c400_0) == 168, "");

struct s_14144c400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c400_32) == 64, "");

// 0x14144c400 sub_14144c400 (613 bytes)
// likely: the result (heuristic)
int8_t sub_14144c400(struct s_14144c400_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23;
    struct s_14144c400_32 *v4;
    void *v5, *v11, *v22, *v24;
    uint32_t v9;
    uint8_t v25;

    v1 = a5;
    v2 = a1->f0xa0_64;
    v3 = v1 < v2 ? v2 : v1;
    v4 = (struct s_14144c400_32 *)sub_14144c2c0((void *)a1 + 136, a2);
    v5 = (void *)a1 + 152;
    v6 = sub_141396cf0(v5, v4, a2, a3, a4, v3);
    if (a1->f0x30_8 != 0) {
        if ((uint32_t)v6 == 0) {
            return 1;
        }
        v7 = a1->f0x10_64;
        v8 = v4->f0x20_64;
        v9 = v4->f0x3c_32;
        v10 = v4->f0x18_64 + v7 == v8 ? v7 : 0;
        v11 = (void *)(v8 - v9 - v10);
        if (v9 == 0) {
            v12 = 0;
        } else {
            v12 = a1->f0xa0_64 - v9;
        }
        v13 = a1->f0x8_64;
        v14 = v3 - 1;
        v15 = -v3;
        v16 = v4->f0x28_64 + v9 + v10 + v12;
        v17 = a2 - (uint64_t)v11;
        v18 = v13 - 1;
        v19 = (v18 + ((v14 + (a4 + v17)) & v15)) / v13;
        v20 = (v18 + ((v14 + (a3 + v17)) & v15)) / v13 * v13;
        v21 = v19 * v13;
        if ((uint32_t)v6 != 1) {
            if ((uint32_t)v6 != 3) {
                return 0;
            }
            while (v21 <= v20) {
                v21 = v21 + v13;
            }
            v22 = (void *)a1->f0x0_64;
            v19 = VCALL(v22, 6)(v22, v11, v16, v21, (uint64_t)1 << ((uint8_t)v4->f0x38_32 & 0x3f)) /* likely */;
            if ((uint8_t)v19 != 0) {
                v23 = v21 - v16;
                a1->f0x90_64 = a1->f0x90_64 + v23;
                sub_141396840(v5, v4, v23);
                sub_141396cf0(v5, v4, a2, a3, a4, v3);
                return 1;
            }
            return 0;
        }
        if (v21 >= v20) {
            v6 = v19;
        } else {
            sub_141396f00(v5, v4, v11 + v21);
            v24 = (void *)a1->f0x0_64;
            if ((uint8_t)VCALL(v24, 6)(v24, v11, v16, v21, (uint64_t)1 << ((uint8_t)v4->f0x38_32 & 0x3f)) /* likely */ != 0) {
                a1->f0x90_64 = a1->f0x90_64 + (v21 - v16);
                return v6;
            }
            sub_141396840(v5, v4, v16 - v21, /*out rax*/ &v6);
        }
        v25 = 1;
    } else {
        v25 = (int32_t)v6 < 2;
    }
    return v25;
}
