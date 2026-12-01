/* sub_1405355d0 @ 0x1405355d0
 * 824 bytes, 34 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053567e sub_140324c10
 *   0x1405356a3 memcpy (import)
 *   0x1405356dd sub_1406e5380
 *   0x14053572d sub_1406e2c00
 *   0x140535740 sub_1406e34c0
 *   0x1405357bb sub_1406f1860
 *   0x1405357c3 sub_1406e3110
 *   0x14053586d sub_14088b520
 *   0x140535887 sub_1403c4d50
 *   0x1405358ab sub_1403963c0
 *   0x1405358be sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141be3e40 u"BreakFractureComponent: FSMC does not belong to building (%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1405355d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405355d0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1405355d0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405355d0_3) == 12, "");

struct s_1405355d0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405355d0_2) == 12, "");

struct s_1406e2c00_0; /* likely: accessed elsewhere (types.h) */

struct s_1405355d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[644];
    uint64_t f0x2c0_64; /* pointer */
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405355d0_0) == 716, "");

struct s_1405355d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1405355d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405355d0_32) == 224, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405355d0 sub_1405355d0 (824 bytes)
// likely: the result (heuristic)
uint64_t sub_1405355d0(struct s_1405355d0_0 *a1, struct s_1406e2c00_0 *a2, struct s_1405355d0_2 *a3, struct s_1405355d0_3 *a4)
{
    int32_t v1, v13, v17, v23;
    void *v2;
    uint32_t v3, v12, v24;
    int64_t v4;
    float v5, v6, v7, v8, v9, v10, v14, v15, v16;
    uint64_t v11, v19, v20, v21, v22;
    struct s_1405355d0_32 *v18;
    uint8_t local_c8[8];
    uint8_t local_c0[12];
    uint32_t local_b4;
    uint64_t local_a8;
    uint8_t local_a0[8];

    v1 = a1->f0x2c8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x2c0_64;
        v3 = 0;
        v4 = 0;
        do {
            if (*(uint64_u *)v2 != (uint64_t)a2) goto continue_140535646;
            if (v3 == -1) break;
            *(uint64_u *)local_c8 = a3->f0x0_64;
            *(uint32_u *)local_c0 = a3->f0x8_32;
            *(uint64_u *)&local_c0[4] = a4->f0x0_64;
            local_b4 = a4->f0x8_32;
            sub_1406e5380(a2, &local_a8);
            if (*(int32_u *)local_a0 >= 1) {
                v5 = as_f32(local_b4);
                v6 = *(float_u *)&local_c0[8];
                v7 = *(float_u *)&local_c0[4];
                v8 = *(float_u *)local_c0;
                v9 = *(float_u *)&local_c8[4];
                v10 = *(float_u *)local_c8;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                do {
                    if (*(uint8_t *)(v11 + local_a8) == 0) goto continue_b19;
                    if (v12 == (uint32_t)sub_1406e2c00(a2)) goto continue_b19;
                    sub_1406e34c0(a2, local_c8, v12);
                    v14 = (*(float_u *)local_c0 + as_f32(local_b4)) * 0.5f;
                    v15 = (*(float_u *)&local_c8[4] + *(float_u *)&local_c0[8]) * 0.5f;
                    v16 = (*(float_u *)local_c8 + *(float_u *)&local_c0[4]) * 0.5f;
                    if (v16 > v10 && v7 > v16 && v15 > v9 && v6 > v15 && v14 > v8 && v5 > v14) {
                        *(uint8_t *)(v11 + local_a8) = 0;
                        v13 = v13 + 1;
                    }
                continue_b19:
                    v17 = v12 + 1;
                    v11 = v11 + 1;
                    v12 = v17;
                } while ((int32_t)v12 < *(int32_u *)local_a0);
                if (v13 != 0) {
                    sub_1406f1860(a2, &local_a8);
                    v18 = (struct s_1405355d0_32 *)sub_1406e3110(a2);
                    if (v18 != NULL) {
                        v19 = 0;
                        while (v19 == 0) {
                            v19 = *(uint64_u *)((void *)v18 + (v13 < 4 ? (uint64_t)208 : 200));
                            v18 = (struct s_1405355d0_32 *)v18->f0xd8_64;
                            if (v18 == NULL) {
                                if (v19 == 0) goto L_b27;
                                break;
                            }
                        }
                        *(float_u *)local_c8 = (a3->f0x0_f32 + a4->f0x0_f32) * 0.5f;
                        *(float_u *)&local_c8[4] = (a3->f0x4_f32 + a4->f0x4_f32) * 0.5f;
                        *(float_u *)local_c0 = (a3->f0x8_f32 + a4->f0x8_f32) * 0.5f;
                        sub_14088b520(a1, v19, 1, 1, 1, local_c8, 1);
                    }
                }
            }
        L_b27:
            *(uint64_u *)local_a0 = 0;
            v20 = local_a8;
            v21 = 0;
            goto L_b31;
        continue_140535646:
            v4 = v4 + 1;
            v2 = v2 + 16;
            v3 = v3 + 1;
        } while (v4 < v1);
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, local_c8);
    } else {
        *(uint64_u *)local_c8 = 0;
        *(uint32_u *)local_c0 = 16;
        *(uint32_u *)&local_c0[4] = 16;
        v22 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_c8 = v22;
        v23 = *(uint32_u *)local_c0;
        if (v23 == 0) {
            v24 = v23;
            goto L_b30;
        }
        memcpy(v22, u"<uninitialized>", (int64_t)v23 << 1) /* likely */;
    }
    v24 = *(uint32_u *)local_c0;
L_b30:
    v21 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"BreakFractureComponent: FSMC does not belong to building (%s)", v24 != 0 ? *(uint64_u *)local_c8 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_c0 = 0;
    v20 = *(uint64_u *)local_c8;
L_b31:
    if (v20 != 0) {
        v21 = sub_140324820(v20) /* likely */;
    }
    return v21;
}
