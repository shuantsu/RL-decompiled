/* sub_1406632d0 @ 0x1406632d0
 * 478 bytes, 19 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140663352 sub_1402d7bd0
 *   0x140663379 sub_140324c10
 *   0x1406633b0 sub_140657a20
 *   0x140663435 sub_140324c10
 *   0x140663458 memcpy (import)
 *   0x140663468 sub_1403c4d50
 *   0x14066348e sub_1403963c0
 *   0x1406634a3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c50bd0 u"%s RAN OUT OF DynamicLinkInfo space!!!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1406632d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406632d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406632d0_2) == 908, "");

struct s_1406632d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[844];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[20];
    uint64_t f0x3a0_64; /* pointer */
    uint32_t f0x3a8_32;
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406632d0_1) == 944, "");

struct s_1406632d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406632d0_0) == 24, "");

struct s_1406632d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406632d0_32) == 12, "");

struct s_1406632d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406632d0_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406632d0 sub_1406632d0 (478 bytes)
// likely: that there is no result (heuristic)
void sub_1406632d0(struct s_1406632d0_0 *a1, struct s_1406632d0_1 *a2, struct s_1406632d0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v2, v14, v18;
    uint64_t v3, v5, v9, v10, v11, v12, v15, v16, v19;
    int32_t v4, v6, v7, v8;
    struct s_1406632d0_32 *v13;
    struct s_1406632d0_33 *v17;
    uint64_t local_28;
    uint8_t local_20[8];

    if ((a2->f0x388_32 & 0x100) == 0 && (a3->f0x388_32 & 0x100) == 0) {
        return;
    }
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 2) == 0) {
        if ((int32_t)a2->f0x3a8_32 > 65534) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_28);
                v2 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v3;
                v4 = *(uint32_u *)local_20;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_20;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s RAN OUT OF DynamicLinkInfo space!!!", v2 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v5 = local_28;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            return;
        }
        a1->f0x14_32 = v1 | 2;
        a1->f0x12_16 = 0;
        v6 = a2->f0x3a8_32;
        v7 = v6 + 1;
        a2->f0x3a8_32 = v7;
        v8 = a2->f0x3ac_32;
        if (v7 > v8) {
            v9 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 24);
            a2->f0x3ac_32 = v9;
            v10 = a2->f0x3a0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a2->f0x3a0_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 3, 8) /* likely */;
            }
        }
        v11 = a2->f0x3a0_64 + (int64_t)v6 * 24;
        *(uint128_u *)v11 = 0;
        *(uint64_u *)(v11 + 16) = 0;
    }
    v12 = a1->f0x12_16;
    v13 = (struct s_1406632d0_32 *)sub_140657a20(a3, &local_28, a4);
    v14 = v13->f0x8_32;
    v15 = v12 * 24;
    v16 = v15 + a2->f0x3a0_64;
    *(uint64_u *)v16 = v13->f0x0_64;
    *(uint32_u *)(v16 + 8) = v14;
    v17 = (struct s_1406632d0_33 *)a5;
    v18 = v17->f0x8_32;
    v19 = v15 + a2->f0x3a0_64;
    *(uint64_u *)(v19 + 12) = v17->f0x0_64;
    *(uint32_u *)(v19 + 20) = v18;
    return;
}
