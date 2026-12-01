/* sub_140c11780 @ 0x140c11780
 * 478 bytes, 16 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c117da sub_140324c10
 *   0x140c1187d (indirect)
 *   0x140c1189d (indirect)
 *   0x140c118af sub_1403c4d50
 *   0x140c118df sub_140396550
 *   0x140c118f4 sub_140324820
 *   0x140c11902 sub_140324820
 *   0x140c11915 sub_140324820
 *   0x140c11932 sub_140324820
 *   0x140c11945 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141d77950 u"Beacon (%s) failed to send cancel reservation to host with (..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * interface:
 *   signature: i32@rax sub_140c11780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c11780_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c11780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11780_1) == 65, "");

struct s_140c11780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11780_0) == 124, "");

struct s_140c11780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c11780_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c11780 sub_140c11780 (478 bytes)
// likely: the result (heuristic)
int32_t sub_140c11780(struct s_140c11780_0 *a1, struct s_140c11780_1 *a2)
{
    uint64_t v1, v4, v8, v10, v11, v12;
    uint32_t v2, v6;
    void *v3, *v5, *v7;
    struct s_140c11780_32 *v9;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = (uint64_t)a2;
    a1->f0x78_32 = a1->f0x78_32 & 0xfffffffb;
    if (a1->f0x70_64 == 0) {
        a2->f0x38_64 = 0;
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_140324820(v1) /* likely */;
            a2->f0x30_64 = 0;
        }
        v2 = 0;
    } else {
        local_68 = 0;
        *(uint64_u *)local_5c = 64;
        local_60 = 0;
        v3 = (void *)sub_140324c10(0, 64, 8) /* likely */;
        local_68 = (uint64_t)v3;
        local_60 = 64;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)(v3 + 16) = 0;
        *(uint128_u *)(v3 + 32) = 0;
        *(uint128_u *)(v3 + 48) = 0;
        *(uint8_t *)v3 = 3;
        v4 = a2->f0x0_64;
        *(uint8_t *)(v3 + 1) = (uint8_t)(v4 >> 56);
        *(uint8_t *)(v3 + 2) = (uint8_t)(v4 >> 48);
        *(uint8_t *)(v3 + 3) = (uint8_t)(v4 >> 40);
        *(uint8_t *)(v3 + 4) = (uint8_t)(v4 >> 32);
        *(uint8_t *)(v3 + 5) = (uint8_t)(v4 >> 24);
        *(uint8_t *)(v3 + 6) = (uint8_t)(v4 >> 16);
        *(uint8_t *)(v3 + 7) = (uint8_t)(v4 >> 8);
        *(uint8_t *)(v3 + 8) = v4;
        *(uint32_u *)&local_5c[4] = 10;
        *(uint8_t *)(v3 + 9) = a2->f0x40_8;
        v5 = (void *)a1->f0x70_64;
        v6 = (uint32_t)VCALL(v5, 13)(v5, v3, 10, local_50) /* likely */;
        if (v6 == 0) {
            v7 = *(ptr_u *)&g_14250ade0;
            v8 = VCALL(v7, 18)(v7, 0xffffffff) /* likely */;
            v9 = (struct s_140c11780_32 *)sub_1403c4d50((void *)a1 + 132, &local_48);
            if (v9->f0x8_32 == v6) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v9->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to send cancel reservation to host with (%s)", v10, v8) /* likely */;
            local_40 = 0;
            v11 = local_48;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        }
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
        a2->f0x38_64 = 0;
        v12 = a2->f0x30_64;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
            a2->f0x30_64 = 0;
        }
        v2 = v6;
    }
    return v2;
}
