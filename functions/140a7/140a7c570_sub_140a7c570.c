/* sub_140a7c570 @ 0x140a7c570
 * 704 bytes, 17 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7c606 sub_140a7c830
 *   0x140a7c68a memset (import)
 *   0x140a7c7f2 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7c570(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7c570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[84];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[33028];
    uint32_t f0x8288_32;
    uint32_t f0x828c_32;
    uint32_t f0x8290_32;
    uint32_t f0x8294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7c570_0) == 33432, "");

// 0x140a7c570 sub_140a7c570 (704 bytes)
// likely: that there is no result (heuristic)
void sub_140a7c570(struct s_140a7c570_0 *a1, uint64_t a2, int32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v18;
    int32_t v3, v15, v19, v20, v21, v23, v25;
    uint64_t v13, v14, v16;
    void *v17, *v22, *v24;

    v1 = a5;
    v2 = a6;
    if (a3 < 1) {
        return;
    }
    v3 = 0;
    do {
        if (a1->f0x8290_32 == -1) {
            v4 = a1->f0x8294_32;
            if (v4 < 32) {
                v5 = v4;
            } else {
                v6 = v4;
                do {
                    v7 = a1->f0x828c_32;
                    a1->f0x8294_32 = v6 - 1;
                    v8 = v7 + 1;
                    a1->f0x828c_32 = v8;
                    if (v8 >= 32) {
                        a1->f0x828c_32 = 0;
                    }
                    sub_140a7c830(a1, v7);
                    v9 = a1->f0x8294_32;
                    v6 = v9;
                } while (v6 > 31);
                v5 = v9;
            }
            v10 = a1->f0x8288_32;
            a1->f0x8294_32 = v5 + 1;
            v11 = v10 + 1;
            a1->f0x8288_32 = v11;
            if (v11 >= 32) {
                a1->f0x8288_32 = 0;
            }
            v12 = a1->f0x128_32;
            v13 = (uint64_t)v10 * 1032;
            a1->f0x8290_32 = v10;
            v14 = v13 + (uint64_t)a1;
            *(uint32_u *)(v14 + 408) = v12;
            *(ptr_u *)(v14 + 400) = (void *)a1 + 152;
            *(uint64_u *)(v14 + 412) = 0;
            memset((void *)a1 + 616 + v13, 0, 512) /* likely */;
            *(uint128_u *)(v14 + 1128) = 0;
            *(uint128_u *)(v14 + 1144) = 0;
            *(uint128_u *)(v14 + 1160) = 0;
            *(uint128_u *)(v14 + 1176) = 0;
            *(uint128_u *)(v14 + 1192) = 0;
            *(uint128_u *)(v14 + 1208) = 0;
            *(uint128_u *)(v14 + 1224) = 0;
            *(uint128_u *)(v14 + 1240) = 0;
            *(uint128_u *)(v14 + 1256) = 0;
            *(uint128_u *)(v14 + 1272) = 0;
            *(uint128_u *)(v14 + 1288) = 0;
            *(uint128_u *)(v14 + 1304) = 0;
            *(uint128_u *)(v14 + 1320) = 0;
            *(uint128_u *)(v14 + 1336) = 0;
            *(uint128_u *)(v14 + 1352) = 0;
            *(uint128_u *)(v14 + 1368) = 0;
            *(uint32_u *)((void *)a1 + (uint64_t)a1->f0x8290_32 * 1032 + 1384) = a1->f0x180_32;
        }
        v15 = a3 - v3;
        v16 = (uint64_t)a1->f0x8290_32 * 1032 + 400 + (uint64_t)a1;
        v17 = (void *)(v16 + 12);
        v18 = *(uint32_u *)v17;
        v19 = 128 - v18;
        v20 = v15 > 127 ? 128 : v15;
        v21 = v20 <= v19 ? v20 : v19;
        *(uint32_u *)v17 = v21 + v18;
        v22 = (void *)(v16 + 16);
        *(uint64_u *)(v16 + ((int64_t)*(int32_u *)v22 + 1) * 24) = (int64_t)v3 * 96 + a2;
        *(uint32_u *)(v16 + (int64_t)*(int32_u *)v22 * 24 + 32) = v21;
        *(uint8_t *)(v16 + (int64_t)*(int32_u *)v22 * 24 + 36) = a4;
        *(uint8_t *)(v16 + (int64_t)*(int32_u *)v22 * 24 + 37) = v1;
        *(uint32_u *)(v16 + (int64_t)*(int32_u *)v22 * 24 + 40) = v2;
        v23 = *(uint32_u *)v22 + 1;
        *(uint32_u *)v22 = v23;
        if (*(int32_u *)v17 > 127 || v23 >= 8) {
            v24 = (void *)a1 + ((uint64_t)a1->f0x8290_32 * 1032 + 392);
            VCALL(v24, 4)(v24, 0, 1, 1) /* likely */;
            a1->f0x8290_32 = 0xffffffff;
        }
        v25 = v3 + v21;
        v3 = v25;
    } while (v3 < a3);
    return;
}
