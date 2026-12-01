/* sub_140fbee80 @ 0x140fbee80
 * 288 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbeea4 EnterCriticalSection (import)
 *   0x140fbef4a (indirect)
 *   0x140fbef87 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517cb8 g_142517cb8 read 8
 *   0x142517cc0 g_142517cc0 read 8
 *   0x1425183c8 g_1425183c8 read|write 1
 *   0x1425183d0 g_1425183d0 read 8
 *   0x1425183d8 g_1425183d8 read 4
 *   0x1425183f0 g_1425183f0 arg
 * interface:
 *   signature: void sub_140fbee80()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbee80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64; /* struct s_140fbee80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbee80_32) == 192, "");

struct s_140fbee80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbee80_33) == 32, "");

// 0x140fbee80 sub_140fbee80 (288 bytes)
void sub_140fbee80(void)
{
    uint64_t v1, v7, v9, v11;
    struct s_140fbee80_32 *v2;
    struct s_140fbee80_33 *v3;
    uint128_t v4;
    void *v5;
    uint8_t v6;
    uint32_t v8, v10;
    uint8_t local_28[8];
    uint32_t local_20;

    if (*(uint8_t *)&g_1425183c8 == 0) {
        return;
    }
    *(uint8_t *)&g_1425183c8 = 0;
    EnterCriticalSection(&g_1425183f0) /* likely */;
    if (*(uint32_u *)&g_1425183d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1425183d0 + (v1 << 3));
            v3 = (struct s_140fbee80_33 *)v2->f0xb8_64;
            local_20 = (local_20 & 0xffffff71) | 0x71;
            if (v3 == NULL) {
                v4 = 0x3f800000;
                goto continue_b11;
            }
            v5 = (void *)v3->f0x18_64;
            if (v5 == NULL) {
                v4 = 0x3f800000;
                goto continue_b11;
            }
            v6 = *(uint8_t *)v5;
            v7 = 0;
            for (;;) {
                v8 = v7 + 1;
                if (*(uint8_t *)(v5 + v8) == 7) break;
                if (v8 >= v6) {
                    v4 = 0x3f800000;
                    goto continue_b11;
                }
                v7 = v8;
            }
            v9 = (((uint64_t)v6 + 8) & 0xfffffff8) + ((uint64_t)(uint32_t)v7 << 4) + (uint64_t)v5;
            if (v9 == 0) {
                v4 = 0x3f800000;
            } else {
                v4 = *(uint32_u *)v9;
            }
        continue_b11:
            VCALL(v2, 23)(v2, v4, local_28, 1, v2) /* likely */;
            v10 = (uint32_t)v1 + 1;
            v1 = v10;
        } while (v10 < *(uint32_u *)&g_1425183d8);
    }
    v11 = *(uint64_u *)&g_142517cb8;
    if (v11 != 0) {
        ((fn_t)v11)(*(uint8_t *)&g_1425183c8, *(uint64_u *)&g_142517cc0) /* likely */;
    }
    LeaveCriticalSection(&g_1425183f0) /* likely */; return;
}
