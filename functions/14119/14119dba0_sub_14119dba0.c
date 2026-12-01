/* sub_14119dba0 @ 0x14119dba0
 * source (likely, from 3 reporter calls): ssl\ssl_lib.c:5505-5527
 * contains code of (likely; no name: none is this function's alone): nss_keylog_int (ssl\ssl_lib.c:5506)
 * 473 bytes, 18 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119dbad __chkstk
 *   0x14119dc45 sub_1411e16d0
 *   0x14119dc57 sub_1411f1920
 *   0x14119dc6f sub_1411f1a40
 *   0x14119dc83 sub_1411a0480
 *   0x14119dccf sub_140dd6340
 *   0x14119dd0f sub_140dd6340
 *   0x14119dd32 (indirect)
 *   0x14119dd4f sub_1411e1820
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d68 "nss_keylog_int"
 *   0x141f55d78 "%02x"
 * interface:
 *   signature: i32@rax sub_14119dba0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119dba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119dba0_1) == 2472, "");

// 0x14119dba0 sub_14119dba0 (473 bytes)
// likely: the result (heuristic)
int32_t sub_14119dba0(void *a1, struct s_14119dba0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v7, *v8, *v10, *v11, *v13;
    uint64_t v2, v5, v6, v12, v14;
    uint32_t v3, v15;
    uint8_t v9;
    uint64_t local_38;

    v1 = (void *)a5;
    v2 = a6;
    __chkstk();
    if (*(uint64_u *)(a2->f0x9a0_64 + 952) == 0) {
        return 1;
    }
    v3 = 0;
    v4 = a1;
    while (*(uint8_t *)v4 != 0) {
        if (v3 > 0x7fffffff) break;
        v4 = v4 + 1;
        v3 = v3 + 1;
    }
    v5 = v3 & 0x7fffffff;
    v6 = ((a4 + v2) << 1) + 3 + v5;
    local_38 = v6;
    v7 = (void *)sub_1411e16d0(v6);
    if (v7 != NULL) {
        v8 = a1;
        do {
            v9 = *(uint8_t *)v8;
            *(uint8_t *)(v7 - (uint64_t)a1 + (uint64_t)v8) = v9;
            v8 = v8 + 1;
        } while (v9 != 0);
        v10 = v7 + v5;
        *(uint8_t *)v10 = 32;
        v11 = v10 + 1;
        if (a4 != 0) {
            v12 = 0;
            do {
                sub_140dd6340(v11, "%02x", *(uint8_t *)(a3 + v12)) /* likely */;
                v11 = v11 + 2;
                v12 = v12 + 1;
            } while (v12 < a4);
        }
        *(uint8_t *)v11 = 32;
        v13 = v11 + 1;
        if (v2 != 0) {
            v14 = 0;
            do {
                sub_140dd6340(v13, "%02x", *(uint8_t *)(v1 + v14)) /* likely */;
                v13 = v13 + 2;
                v14 = v14 + 1;
            } while (v14 < v2);
        }
        *(uint8_t *)v13 = 0;
        VCALL(&a2->f0x9a0_64, 119)(a2, v7) /* likely */;
        sub_1411e1820(v7, v6, "ssl\\ssl_lib.c", 5527) /* likely */;
        v15 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 5506, "nss_keylog_int");
        sub_1411a0480(a2, (uint32_t)((uint64_t)v7 + 80), 0xc0100, 0);
        v15 = 0;
    }
    return v15;
}
