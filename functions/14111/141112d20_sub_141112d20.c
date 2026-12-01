/* sub_141112d20 @ 0x141112d20
 * 1075 bytes, 22 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141112d6f sub_141114990
 *   0x141112d86 sub_141114980
 *   0x141112d9d sub_141114980
 *   0x141112db1 sub_141114930
 *   0x141112dd8 sub_141114980
 *   0x141112def sub_141114980
 *   0x141112e06 sub_141114980
 *   0x141112e1a sub_141114930
 *   0x141112e58 sub_1411148b0
 *   0x141112e85 sub_1411148b0
 *   0x141112e9b sub_141114990
 *   0x141112eb7 sub_141114990
 *   0x141112ece sub_141114980
 *   0x141112eea sub_141114990
 *   0x141112f0d sub_1411149b0
 *   0x141112f2f sub_1411149b0
 *   0x141112f48 sub_141114930
 *   0x141112f65 sub_141114940
 *   0x141112f9e sub_141114980
 *   0x141112fb5 sub_141114980
 *   0x141112fcc sub_141114980
 *   0x141112fe8 sub_141114990
 *   0x141112ffc sub_141114930
 *   0x141113067 sub_1411148b0
 *   0x14111308d sub_1411148b0
 *   0x1411130ac sub_1411148b0
 *   0x1411130e5 sub_1411148e0
 *   0x141113116 sub_1411148e0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141112d20(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141112d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141112d20_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112d20_0) == 12, "");

struct s_141112d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112d20_1) == 12, "");

struct s_141112d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[92];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint32_t f0x14c_32;
    uint8_t f0x150_8;
    uint8_t _pad_0x151[3];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[24];
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint32_t f0x188_32;
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    uint8_t f0x190_8;
    uint8_t _pad_0x191[3];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112d20_32) == 408, "");

// 0x141112d20 sub_141112d20 (1075 bytes)
// likely: that there is no result (heuristic)
void sub_141112d20(struct s_141112d20_0 *a1, struct s_141112d20_1 *a2, uint128_t a3)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v15, *v25, *v27, *v32;
    uint128_t v3, v5, v7, v8, v16, v17, v18, v19, v20, v23, v26, v28, v29, v33, v34, v35;
    struct s_141112d20_32 *v9, *v12, *v13, *v14, *v22, *v24, *v30, *v31, *v36;
    float v10;
    uint64_t v21;

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        v2 = (void *)a1 + 12;
        sub_141114980(v2, a3, /*out xmm0*/ &v3);
        v4 = (void *)a1 + 32;
        *(uint32_u *)(a1->f0x0_64 + 388) = v3;
        sub_141114980(v4, a3, /*out xmm0*/ &v5);
        v6 = (void *)a1 + 52;
        *(uint32_u *)(a1->f0x0_64 + 392) = v5;
        sub_141114980(v6, a3, /*out xmm0*/ &v7);
        *(uint32_u *)(a1->f0x0_64 + 396) = v7;
        sub_141114990((void *)a1 + 72, a3, a2->f0x4_32, /*out xmm0*/ &v8);
        *(uint32_u *)(a1->f0x0_64 + 404) = v8;
        if ((uint8_t)sub_141114930(v2) != 0) {
            v9 = (struct s_141112d20_32 *)a1->f0x0_64;
            a1->f0x8_32 = 2;
            v10 = a2->f0x4_f32;
            if (0.3f >= a2->f0x8_f32) {
                a1->f0x8_32 = 0;
                v9->f0xe0_32 = 0;
            } else {
                v11 = v9->f0x140_32;
                sub_1411148b0(v2, (1.0f - v10) * v9->f0x148_f32 + v10, v10, v11, 0);
                v12 = (struct s_141112d20_32 *)a1->f0x0_64;
                sub_1411148b0(v4, 0.0f, v12->f0x188_32, v12->f0x14c_32, 0);
                sub_1411148b0(v6, *(uint32_u *)(a1->f0x0_64 + 324), 1.0f, v11, 0);
                v13 = (struct s_141112d20_32 *)a1->f0x0_64;
                sub_1411148e0((void *)a1 + 92, v13->f0x160_32, v13->f0x15c_32, v13->f0x164_32, 0x3f4ccccd, 0x3f800000);
                v14 = (struct s_141112d20_32 *)a1->f0x0_64;
                sub_1411148e0((void *)a1 + 116, v14->f0x158_32, v14->f0x154_32, v14->f0x164_32, 0, 0x3f800000);
            }
        }
    } else if (v1 == 2) {
        v15 = (void *)a1 + 12;
        sub_141114990(v15, a3, a2->f0x4_32, /*out xmm0*/ &v16);
        *(uint32_u *)(a1->f0x0_64 + 388) = v16;
        sub_141114990((void *)a1 + 32, a3, a2->f0x8_32, /*out xmm0*/ &v17);
        *(uint32_u *)(a1->f0x0_64 + 392) = v17;
        sub_141114980((void *)a1 + 52, a3, /*out xmm0*/ &v18);
        *(uint32_u *)(a1->f0x0_64 + 396) = v18;
        sub_141114990((void *)a1 + 72, a3, a2->f0x4_32, /*out xmm0*/ &v19);
        *(uint32_u *)(a1->f0x0_64 + 404) = v19;
        if (*(uint8_t *)(a1->f0x0_64 + 336) != 0) {
            v20 = sub_1411149b0((void *)a1 + 116, a3);
            v21 = a1->f0x0_64 + 388;
            *(float_u *)v21 = as_f32((uint32_t)v20) * *(float_u *)v21;
            v22 = (struct s_141112d20_32 *)a1->f0x0_64;
            v23 = sub_1411149b0((void *)a1 + 92, a3);
            v22->f0x18c_f32 = as_f32((uint32_t)v23) * v22->f0x18c_f32;
        }
        if ((uint8_t)sub_141114930(v15) != 0) {
            if (*(uint8_t *)(a1->f0x0_64 + 336) != 0) {
                if ((uint8_t)sub_141114940((void *)a1 + 116) == 0) {
                    return;
                }
            }
            *(uint8_t *)(a1->f0x0_64 + 400) = 0;
            v24 = (struct s_141112d20_32 *)a1->f0x0_64;
            a1->f0x8_32 = 0;
            v24->f0xe0_32 = 0;
        }
    } else if (v1 == 3) {
        v25 = (void *)a1 + 12;
        sub_141114980(v25, a3, /*out xmm0*/ &v26);
        v27 = (void *)a1 + 32;
        *(uint32_u *)(a1->f0x0_64 + 388) = v26;
        sub_141114980(v27, a3, /*out xmm0*/ &v28);
        *(uint32_u *)(a1->f0x0_64 + 392) = v28;
        sub_141114980((void *)a1 + 52, a3, /*out xmm0*/ &v29);
        *(uint32_u *)(a1->f0x0_64 + 396) = v29;
        if ((uint8_t)sub_141114930(v25) != 0) {
            v30 = (struct s_141112d20_32 *)a1->f0x0_64;
            a1->f0x8_32 = 4;
            sub_1411148b0(v25, v30->f0x184_32, a2->f0x4_32, v30->f0x168_f32 * 0.5f, 0);
            v31 = (struct s_141112d20_32 *)a1->f0x0_64;
            sub_1411148b0(v27, v31->f0x188_32, a2->f0x8_32, v31->f0x168_f32 * 0.5f, 0);
        }
    } else if (v1 == 4) {
        v32 = (void *)a1 + 12;
        sub_141114990(v32, a3, a2->f0x4_32, /*out xmm0*/ &v33);
        *(uint32_u *)(a1->f0x0_64 + 388) = v33;
        sub_141114980((void *)a1 + 32, a3, /*out xmm0*/ &v34);
        *(uint32_u *)(a1->f0x0_64 + 392) = v34;
        sub_141114980((void *)a1 + 52, a3, /*out xmm0*/ &v35);
        *(uint32_u *)(a1->f0x0_64 + 396) = v35;
        if ((uint8_t)sub_141114930(v32) != 0) {
            v36 = (struct s_141112d20_32 *)a1->f0x0_64;
            a1->f0x8_32 = 0;
            v36->f0xe0_32 = 0;
        }
    }
    return;
}
