/* sub_14064f430 @ 0x14064f430
 * 558 bytes, 29 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064f471 sub_1406b8c00
 *   0x14064f47d sub_1406bc870
 *   0x14064f4bf sub_14094d1d0
 *   0x14064f50a sub_1403c4d50
 *   0x14064f54b sub_1402d7bd0
 *   0x14064f572 sub_140324c10
 *   0x14064f5d0 sub_140750cc0
 *   0x14064f62d sub_140396550
 *   0x14064f642 sub_140324820
 * structure: 17 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c50c90 u"Unable to find streaming object %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14064f430(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064f430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14064f430_33 * */
    uint8_t _pad_0x58[2564];
    uint8_t f0xa5c_8;
    uint8_t _pad_0xa5d[163];
    uint64_t f0xb00_64; /* pointer */
    uint32_t f0xb08_32;
    uint32_t f0xb0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f430_32) == 2832, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14064f430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064f430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f430_33) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14064f430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f430_34) == 1164, "");

struct s_14064f430_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[100];
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f430_35) == 208, "");

struct s_14064f430_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064f430_36) == 12, "");

struct s_140750cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14064f430 sub_14064f430 (558 bytes)
// likely: that there is no result (heuristic)
void sub_14064f430(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_14064f430_32 *v1;
    void *v2, *v10, *v14;
    struct s_14064f430_33 *v3;
    int32_t v4, v5, v6, v15, v20;
    uint64_t v7, v8, v9, v13, v22, v23;
    uint32_t v11, v17, v18, v19;
    struct s_14064f430_34 *v12;
    struct s_14064f430_35 *v16;
    struct s_14064f430_36 *v21;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424fb838;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            a2 = shadow_1;
            v2 = *(ptr_u *)&g_1424fb838;
            if (v2 == NULL) goto L_b14;
        }
        v3 = (struct s_14064f430_33 *)v1->f0x50_64;
        if (v3 == NULL) goto L_b6;
        while (v3 != v2) {
            v3 = (struct s_14064f430_33 *)v3->f0x80_64;
            if (v3 == NULL) goto L_b6;
        }
    L_b14:
        if ((v1->f0xa5c_8 & 0x20) != 0) {
            v4 = v1->f0xb08_32;
            v5 = v4 + 1;
            v1->f0xb08_32 = v5;
            v6 = v1->f0xb0c_32;
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 12);
                v1->f0xb0c_32 = v7;
                v8 = v1->f0xb00_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    v1->f0xb00_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
                }
            }
            v9 = v1->f0xb00_64 + (int64_t)v4 * 12;
            if (v9 == 0) {
                return;
            }
            *(uint64_u *)v9 = shadow_1;
            v10 = (void *)(v9 + 8);
            v11 = ((*(uint32_u *)v10 ^ a3) & 1) ^ *(uint32_u *)v10;
            *(uint32_u *)v10 = (((a4 << 1) ^ v11) & 2) ^ v11;
            return;
        }
    }
L_b6:
    if (a2 != 0) {
        v12 = (struct s_14064f430_34 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
        if ((int32_t)v12->f0x488_32 >= 1) {
            v13 = shadow_1;
            v14 = (void *)v12->f0x480_64;
            v15 = 0;
            do {
                v16 = *(ptr_u *)v14;
                if (v16 == NULL || v16->f0x60_64 != v13) goto continue_14064f4f2;
                if ((int8_t)v16->f0xcc_8 <= -1 && a3 == 0) {
                    sub_140750cc0(*(uint64_u *)&g_1424ffc98);
                }
                v17 = v16->f0xcc_32;
                v18 = (((a3 << 7) ^ v17) & 0x80) ^ v17;
                v19 = (((a4 << 8) ^ v18) & 0x100) ^ v18;
                v16->f0xcc_32 = (((a5 << 9) ^ v19) & 0x200) ^ v19;
                return;
            continue_14064f4f2:
                v20 = v15 + 1;
                v14 = v14 + 8;
                v15 = v20;
            } while (v15 < (int32_t)v12->f0x488_32);
        }
    }
    v21 = (struct s_14064f430_36 *)sub_1403c4d50(&shadow_1, &local_20);
    if (v21->f0x8_32 == 0) {
        v22 = (uint64_t)&g_141a682c0;
    } else {
        v22 = v21->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 758, u"Unable to find streaming object %s", v22) /* likely */;
    local_18 = 0;
    v23 = local_20;
    if (v23 == 0) {
        return;
    }
    sub_140324820(v23) /* likely */;
    return;
}
