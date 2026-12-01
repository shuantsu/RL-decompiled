/* sub_1404973c0 @ 0x1404973c0
 * 605 bytes, 20 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140497425 sub_1403a6150
 *   0x140497440 sub_14058f990
 *   0x14049744c sub_140593970
 *   0x140497477 sub_1403b9410
 *   0x14049748d sub_140591930
 *   0x1404974c7 sub_14033cb60
 *   0x140497557 sub_1403488b0
 *   0x1404975ac sub_140337730
 *   0x1404975c2 sub_14033cb60
 *   0x1404975d0 (indirect)
 *   0x1404975dc sub_1403488b0
 *   0x1404975ed (indirect)
 *   0x1404975f6 sub_1403b2190
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * interface:
 *   signature: i64@rax sub_1404973c0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1404973c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404973c0_32) == 12, "");

struct s_1404973c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404973c0_33) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404973c0_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[127];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[1];
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[109];
            uint64_t f0x150_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404973c0_16) == 344, "");

struct s_1404973c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404973c0_34) == 28, "");

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x1404973c0 sub_1404973c0 (605 bytes)
// likely: the result (heuristic)
struct s_1404973c0_16 *sub_1404973c0(int32_t a1, int32_t a2, void *a3, struct s_1403b9410_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v4, v5, v6, v9, v12, v13, v16, v21, v22;
    struct s_1404973c0_32 *v3;
    struct s_1404973c0_33 *v7;
    struct s_1403b9410_0 *v8;
    struct s_1404973c0_16 *v10;
    struct s_1404973c0_34 *v11;
    void *v14, *v15;
    uint8_t v17;
    uint32_t v18, v19, v20;

    v1 = *(uint64_u *)&g_1423b8e68;
    v2 = (uint32_t)a2;
    v3 = (struct s_1404973c0_32 *)a5;
    v4 = *(uint64_u *)a6;
    v5 = (uint32_t)a1;
    if (v3->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v3->f0x0_64;
    }
    v7 = (struct s_1404973c0_33 *)sub_1403a6150(&a6, v6, 1);
    v8 = *(ptr_u *)&g_1424f7a50;
    v9 = v7->f0x0_64;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v8 = *(ptr_u *)&g_1424f7a50;
    }
    v10 = (struct s_1404973c0_16 *)sub_1403b9410(v8, a4, v9, v4, 0, v1, 0, 0);
    sub_140591930(v10, v5, v2, 2);
    v11 = (struct s_1404973c0_34 *)a7;
    v10->f0xe2_8 = v11->f0x14_8;
    v10->f0x60_32 = v10->f0x60_32 ^ (((v11->f0x18_32 << 4) ^ v10->f0x60_32) & 0x10);
    v12 = sub_14033cb60(*(uint64_u *)v10->f0x150_64, 2);
    if (a2 >= 1) {
        v13 = (int64_t)((a2 - 1) * a1) << 2;
        do {
            v14 = (void *)(*(uint64_u *)a3 + v13);
            if (a1 < 1) goto continue_b13;
            v15 = (void *)(v13 + v12);
            v16 = v5;
            do {
                *(uint8_t *)v15 = *(uint8_t *)v14;
                *(uint8_t *)(v15 + 1) = *(uint8_t *)(v14 + 1);
                *(uint8_t *)(v15 + 2) = *(uint8_t *)(v14 + 2);
                if (v11->f0x0_32 == 0) {
                    v17 = 255;
                } else {
                    v17 = *(uint8_t *)(v14 + 3);
                }
                *(uint8_t *)(v15 + 3) = v17;
                v14 = v14 + 4;
                v15 = v15 + 4;
                v16 = v16 - 1;
            } while (v16 != 0);
        continue_b13:
            v13 = v13 + ((int64_t)-a1 << 2);
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    sub_1403488b0(*(uint64_u *)v10->f0x150_64);
    v18 = ((v10->f0x60_32 ^ v11->f0xc_32) & 1) ^ v10->f0x60_32;
    v10->f0x60_32 = v18;
    v10->f0xe0_8 = v11->f0x4_8;
    if (v11->f0x0_32 != 0) {
        v19 = v18;
    } else {
        v20 = v18 | 8;
        v10->f0x60_32 = v20;
        v19 = v20;
    }
    v10->f0x60_32 = (((v11->f0x8_32 << 7) ^ v19) & 0x80) ^ v19;
    if (v11->f0x10_32 != 0) {
        v21 = *(uint64_u *)(v10->f0x0_64 + 704);
        v22 = sub_140337730(*(uint64_u *)v10->f0x150_64);
        ((fn_t)v21)(v10, sub_14033cb60(*(uint64_u *)v10->f0x150_64, 1), (uint32_t)v22) /* likely */;
        sub_1403488b0(*(uint64_u *)v10->f0x150_64);
        if ((int8_t)v10->f0x60_8 >= 0) {
            VCALL(v10, 86)(v10) /* likely */;
        }
    }
    sub_1403b2190(v10);
    return v10;
}
