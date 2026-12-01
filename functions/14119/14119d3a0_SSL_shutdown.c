/* SSL_shutdown @ 0x14119d3a0
 * name: SSL_shutdown (string, likely)
 * source (likely, from 2 reporter calls): ssl\ssl_lib.c:2227-2245
 * name from strings (likely, unique): "SSL_shutdown" in ssl\ssl_lib.c:2227-2245
 * 238 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119d3a7 __chkstk
 *   0x14119d3b9 sub_1411f1920
 *   0x14119d3d1 sub_1411f1a40
 *   0x14119d3e0 sub_1411a0310
 *   0x14119d3f5 sub_141200950
 *   0x14119d43a ssl_start_async_job
 *   0x14119d455 sub_1411f1920
 *   0x14119d46d sub_1411f1a40
 *   0x14119d47e sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55be8 "SSL_shutdown"
 * interface:
 *   signature: i64@rax SSL_shutdown(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119d3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2480];
    uint32_t f0x9e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119d3a0_0) == 2540, "");

// 0x14119d3a0 SSL_shutdown (238 bytes)
// likely: the result (heuristic)
uint64_t SSL_shutdown(struct s_14119d3a0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_38;
    uint128_t local_30;
    uint32_t local_20;
    uint8_t local_1c[12];

    __chkstk();
    if (a1->f0x30_64 != 0) {
        if ((uint32_t)sub_1411a0310(a1) == 0) {
            if ((a1->f0x9e8_32 & 0x100) != 0) {
                v1 = sub_141200950();
                if (v1 == 0) {
                    *(uint64_u *)local_1c = v1;
                    *(uint32_u *)&local_1c[8] = v1;
                    v2 = (void *)a1->f0x8_64;
                    local_30 = 0;
                    local_38 = (uint64_t)a1;
                    local_20 = 2;
                    *(uint64_u *)&local_1c[4] = *(uint64_u *)(v2 + 80);
                    return ssl_start_async_job(a1, &local_38, sub_14119e690);
                }
            }
            return VCALL(&a1->f0x8_64, 10)(a1) /* likely */;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2245, "SSL_shutdown");
        v3 = 407;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 2227, "SSL_shutdown");
        v3 = 276;
    }
    sub_1411f1b40(20, v3, 0) /* likely */;
    return 0xffffffff;
}
