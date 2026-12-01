/* sub_141688f10 @ 0x141688f10
 * 625 bytes, 28 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688ff6 (indirect)
 *   0x141689043 (indirect)
 *   0x141689078 (indirect)
 *   0x14168916e (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141688f10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688f10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141688f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[344];
    uint8_t f0x160_8;
    uint8_t f0x161_8;
    uint8_t f0x162_8;
    uint8_t f0x163_8;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688f10_0) == 360, "");

// 0x141688f10 sub_141688f10 (625 bytes)
// likely: the result (heuristic)
uint64_t sub_141688f10(struct s_141688f10_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v6, v7;
    uint8_t v2, v11;
    void *v3, *v4, *v5, *v8, *v10, *v12;
    uint64_t v9;

    v1 = a3 + a4;
    if ((uint32_t)a3 >= 14 && *(uint8_t *)a2 == 74) {
        if (*(uint8_t *)(a2 + 1) == 70 && *(uint8_t *)(a2 + 2) == 73 && *(uint8_t *)(a2 + 3) == 70) {
            if (*(uint8_t *)(a2 + 4) == 0) {
                a1->f0x160_8 = 1;
                v2 = *(uint8_t *)(a2 + 5);
                a1->f0x161_8 = v2;
                a1->f0x162_8 = *(uint8_t *)(a2 + 6);
                a1->f0x163_8 = *(uint8_t *)(a2 + 7);
                a1->f0x164_16 = (uint16_t)((uint32_t)*(uint8_t *)(a2 + 8) << 8) + *(uint8_t *)(a2 + 9);
                a1->f0x166_16 = (uint16_t)((uint32_t)*(uint8_t *)(a2 + 10) << 8) + *(uint8_t *)(a2 + 11);
                if (v2 != 1) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 122;
                    *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x161_8;
                    *(uint32_u *)(a1->f0x0_64 + 48) = a1->f0x162_8;
                    VCALL(a1, 1)(a1, 0xffffffff, v2, 256) /* likely */;
                }
                v3 = (void *)a1->f0x0_64;
                *(uint32_u *)(v3 + 44) = a1->f0x161_8;
                *(uint32_u *)(v3 + 48) = a1->f0x162_8;
                *(uint32_u *)(v3 + 52) = a1->f0x164_16;
                *(uint32_u *)(v3 + 56) = a1->f0x166_16;
                *(uint32_u *)(v3 + 60) = a1->f0x163_8;
                *(uint32_u *)(a1->f0x0_64 + 40) = 89;
                VCALL(a1, 1)(a1, 1) /* likely */;
                v4 = a2 + 13;
                v5 = a2 + 12;
                if ((*(uint8_t *)v4 | *(uint8_t *)v5) != 0) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 92;
                    *(uint32_u *)(a1->f0x0_64 + 44) = *(uint8_t *)v5;
                    *(uint32_u *)(a1->f0x0_64 + 48) = *(uint8_t *)v4;
                    VCALL(a1, 1)(a1, 1) /* likely */;
                }
                v6 = v1 - 14;
                v7 = *(uint8_t *)v4 * (uint32_t)*(uint8_t *)v5 * 3;
                if (v6 == v7) {
                    return v7;
                }
                *(uint32_u *)(a1->f0x0_64 + 40) = 90;
                *(uint32_u *)(a1->f0x0_64 + 44) = v6;
                v8 = (void *)a1->f0x0_64;
                v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
                return v9;
            }
        }
    }
    if ((uint32_t)a3 >= 6 && *(uint8_t *)a2 == 74 && *(uint8_t *)(a2 + 1) == 70) {
        if (*(uint8_t *)(a2 + 2) == 88 && *(uint8_t *)(a2 + 3) == 88 && *(uint8_t *)(a2 + 4) == 0) {
            v10 = a2 + 5;
            v11 = *(uint8_t *)v10;
            v12 = (void *)a1->f0x0_64;
            if (v11 == 16) {
                *(uint32_u *)(v12 + 40) = 110;
                *(uint32_u *)(a1->f0x0_64 + 44) = v1;
                v8 = (void *)a1->f0x0_64;
                v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
                return v9;
            }
            if (v11 == 17) {
                *(uint32_u *)(v12 + 40) = 111;
                *(uint32_u *)(a1->f0x0_64 + 44) = v1;
                v8 = (void *)a1->f0x0_64;
                v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
                return v9;
            }
            if (v11 == 19) {
                *(uint32_u *)(v12 + 40) = 112;
                *(uint32_u *)(a1->f0x0_64 + 44) = v1;
                v8 = (void *)a1->f0x0_64;
                v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
                return v9;
            }
            *(uint32_u *)(v12 + 40) = 91;
            *(uint32_u *)(a1->f0x0_64 + 44) = *(uint8_t *)v10;
            *(uint32_u *)(a1->f0x0_64 + 48) = v1;
            v8 = (void *)a1->f0x0_64;
            v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
            return v9;
        }
    }
    *(uint32_u *)(a1->f0x0_64 + 40) = 79;
    *(uint32_u *)(a1->f0x0_64 + 44) = v1;
    v8 = (void *)a1->f0x0_64;
    v9 = ((fn_t)*(uint64_u *)(v8 + 8))(a1, 1) /* likely */;
    return v9;
}
