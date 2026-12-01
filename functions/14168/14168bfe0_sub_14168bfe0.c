/* sub_14168bfe0 @ 0x14168bfe0
 * 356 bytes, 32 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168c01e (indirect)
 *   0x14168c045 (indirect)
 *   0x14168c056 sub_14168c6d0
 *   0x14168c084 sub_14168c6d0
 *   0x14168c0b0 (indirect)
 *   0x14168c0ef memset (import)
 *   0x14168c140 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168bfe0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168bfe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bfe0_1) == 39, "");

// 0x14168bfe0 sub_14168bfe0 (356 bytes)
// likely: the result (heuristic)
uint64_t sub_14168bfe0(void *a1, struct s_14168bfe0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    int32_t v4;
    uint64_t v9, v10, v11;

    v1 = a5;
    v2 = a3 + a4;
    if (v2 > a2->f0x8_32 || (uint32_t)a4 > a2->f0x10_32 || a2->f0x0_64 == 0) {
        *(uint32_u *)(*(uint64_u *)a1 + 40) = 23;
        VCALL(a1, 0)(a1) /* likely */;
    }
    v3 = a2->f0x1c_32;
    if ((uint32_t)a3 < v3 || v2 > v3 + a2->f0x14_32) {
        if (a2->f0x26_8 == 0) {
            *(uint32_u *)(*(uint64_u *)a1 + 40) = 71;
            VCALL(a1, 0)(a1) /* likely */;
        }
        if (a2->f0x25_8 != 0) {
            sub_14168c6d0(a1, a2, 1);
            a2->f0x25_8 = 0;
        }
        if ((uint32_t)a3 <= a2->f0x1c_32) {
            v4 = v2 - a2->f0x14_32;
            a2->f0x1c_32 = v4 > -1 ? v4 : 0;
        } else {
            a2->f0x1c_32 = a3;
        }
        sub_14168c6d0(a1, a2, 0);
    }
    v5 = a2->f0x20_32;
    if (v5 < v2) {
        if (v5 >= (uint32_t)a3) {
            v6 = v5;
        } else {
            if (v1 != 0) {
                *(uint32_u *)(*(uint64_u *)a1 + 40) = 23;
                VCALL(a1, 0)(a1) /* likely */;
            }
            v6 = a3;
        }
        if (v1 != 0) {
            a2->f0x20_32 = v2;
        }
        if (a2->f0x24_8 == 0) {
            if (v1 != 0) {
                a2->f0x25_8 = 1;
                return a2->f0x0_64 + ((uint64_t)((uint32_t)a3 - a2->f0x1c_32) << 3);
            }
            *(uint32_u *)(*(uint64_u *)a1 + 40) = 23;
            VCALL(a1, 0)(a1) /* likely */;
            return a2->f0x0_64 + ((uint64_t)((uint32_t)a3 - a2->f0x1c_32) << 3);
        }
        v7 = v2 - a2->f0x1c_32;
        v8 = v6 - a2->f0x1c_32;
        v9 = (uint64_t)a2->f0xc_32 << 7;
        if (v8 < v7) {
            v10 = (uint64_t)v8 << 3;
            v11 = v7 - v8;
            do {
                memset(*(uint64_u *)(a2->f0x0_64 + v10), 0, v9) /* likely */;
                v10 = v10 + 8;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
    }
    if (v1 == 0) {
        return a2->f0x0_64 + ((uint64_t)((uint32_t)a3 - a2->f0x1c_32) << 3);
    }
    a2->f0x25_8 = 1;
    return a2->f0x0_64 + ((uint64_t)((uint32_t)a3 - a2->f0x1c_32) << 3);
}
