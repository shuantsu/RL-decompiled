/* sub_1406445b0 @ 0x1406445b0
 * 365 bytes, 22 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406446b3 sub_14058a050
 *   0x1406446ef sub_1403963c0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4b380 u"BeginUpdateMipCount failure! PendingMipChangeRequestStatus =..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1406445b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406445b0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1406445b0_32 * */
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[128];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406445b0_1) == 156, "");

struct s_1406445b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[224];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[20];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[16];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406445b0_0) == 552, "");

struct s_1406445b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406445b0_3) == 36, "");

struct s_1406445b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_14058a050_0 * */
    uint8_t _pad_0x120[260];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406445b0_32) == 564, "");

struct s_14058a050_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406445b0 sub_1406445b0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_1406445b0(struct s_1406445b0_0 *a1, struct s_1406445b0_1 *a2, int32_t a3, struct s_1406445b0_3 *a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10;
    struct s_1406445b0_32 *v2;
    struct s_14058a050_0 *v3;

    v1 = a5;
    v2 = (struct s_1406445b0_32 *)a2->f0x0_64;
    v3 = (struct s_14058a050_0 *)v2->f0x118_64;
    a2->f0x14_32 = a3;
    if ((uint32_t)a3 == a2->f0xc_32) {
        return (a2->f0x98_32 >> 2) & 1;
    }
    if ((a2->f0x98_8 & 2) == 0) {
        return (a2->f0x98_32 >> 2) & 1;
    }
    if ((a4->f0x0_32 == 0 || (int32_t)a4->f0x8_32 > (int32_t)a1->f0x210_32) && (a1->f0x1f8_32 == 0 || a3 >= (int32_t)a1->f0x224_32)) {
        v4 = 1;
    } else {
        v4 = v1;
    }
    if (a3 > (int32_t)a2->f0xc_32) {
        if (v4 == 0) {
            return (a2->f0x98_32 >> 2) & 1;
        }
        v5 = *(uint32_u *)((void *)a2 + ((int64_t)a3 << 2) + 32);
        v6 = v5 - *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0xc_32 << 2) + 32);
        a4->f0x1c_32 = a4->f0x1c_32 + v6;
        v7 = a4->f0x1c_32;
        v8 = (a2->f0x98_8 & 8) != 0 ? v6 : 0;
        a4->f0x8_32 = a4->f0x8_32 - v5;
        a4->f0x20_32 = a4->f0x20_32 + v8;
        if (v7 > a4->f0x10_32) {
            a4->f0x14_32 = 0;
        }
    }
    if (v2->f0x230_32 == 0) {
        v9 = a2->f0x14_32;
        if (v9 != *(uint32_u *)(a2->f0x0_64 + 552)) {
            v2->f0x224_32 = v9;
            a2->f0x10_32 = a2->f0x14_32;
            if (a1->f0x114_32 != 0 || (a2->f0x98_8 & 1) != 0) {
                v10 = 1;
            } else {
                v10 = 0;
            }
            sub_14058a050(v3, v10);
            a2->f0x98_32 = a2->f0x98_32 | 4;
            a2->f0x98_32 = a2->f0x98_32 & 0xfffffffd;
            return (a2->f0x98_32 >> 2) & 1;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"BeginUpdateMipCount failure! PendingMipChangeRequestStatus == %d, Resident=%d, Requested=%d, Wanted=%d", v2->f0x230_32, v2->f0x228_32, v2->f0x224_32, a2->f0x14_32) /* likely */;
    a2->f0x98_32 = a2->f0x98_32 & 0xfffffffd;
    return (a2->f0x98_32 >> 2) & 1;
}
