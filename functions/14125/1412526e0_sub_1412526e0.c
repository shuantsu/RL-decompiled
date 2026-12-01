/* sub_1412526e0 @ 0x1412526e0
 * 325 bytes, 28 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412526f5 __chkstk
 *   0x141252708 default_check
 *   0x14125274b sub_1411f2340
 *   0x141252752 (indirect)
 *   0x14125278a (indirect)
 *   0x1412527b4 default_fixup_args
 *   0x1412527d5 (indirect)
 *   0x1412527ff (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 * interface:
 *   signature: void sub_1412526e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412526e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412526e0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412526e0_2) == 64, "");

struct s_1412515d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412526e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412526e0_32) == 16, "");

// 0x1412526e0 sub_1412526e0 (325 bytes)
// likely: that there is no result (heuristic)
void sub_1412526e0(uint64_t a1, struct s_1412515d0_1 *a2, struct s_1412526e0_2 *a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9;
    void *v3;
    uint32_t v5;

    v1 = a5;
    __chkstk();
    if ((int32_t)default_check(a1, a2) < 1) {
        return;
    }
    if ((uint32_t)a1 != 1) {
        if ((uint32_t)a1 == 8 && a3->f0x8_32 == 1) {
            v2 = a3->f0x20_64;
            if (v2 != 0) {
                v3 = (void *)a4(v2) /* likely */;
            } else {
                v3 = (void *)&g_141d8c2b8;
            }
            a3->f0x20_64 = (uint64_t)v3;
            v4 = 0xffffffffffffffff;
            do {
                v4 = v4 + 1;
            } while (*(uint8_t *)(v3 + v4) != 0);
            a3->f0x1c_32 = v4;
        }
    } else {
        v5 = a3->f0x8_32;
        if (v5 != (uint32_t)a1) {
            if (v5 == 2) {
                v6 = a3->f0x20_64;
                if (v6 != 0) {
                    v7 = a4(v6) /* likely */;
                } else {
                    v7 = sub_1411f2340(a3->f0x1c_32);
                }
                a3->f0x20_64 = v7;
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
                a3->f0x1c_32 = v8;
            }
        } else {
            a3->f0x38_64 = a3->f0x20_64;
            a3->f0x20_64 = (uint64_t)a3 + 64;
            a3->f0x1c_32 = 50;
        }
    }
    if ((int32_t)default_fixup_args((uint32_t)a1, a2, a3) < 1) {
        return;
    }
    if ((uint32_t)a1 != 2) {
        if ((uint32_t)a1 == 7 && a3->f0x8_32 == 2) {
            a3->f0x20_64 = ((fn_t)v1)(*(uint64_u *)(a3->f0x0_64 + 8), a3->f0x20_64) /* likely */;
            a3->f0x1c_32 = 0;
        }
    } else if (a3->f0x8_32 == 1) {
        v9 = ((fn_t)v1)(*(uint64_u *)(a3->f0x0_64 + 8), a3->f0x20_64) /* likely */;
        *(uint64_u *)a3->f0x38_64 = v9;
        a3->f0x1c_32 = 1;
    }
    return;
}
