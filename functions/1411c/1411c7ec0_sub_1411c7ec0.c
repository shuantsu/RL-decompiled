/* sub_1411c7ec0 @ 0x1411c7ec0
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * 139 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c7ed6 __chkstk
 *   0x1411c7ef7 sub_1411e1720
 *   0x1411c7f20 sub_1411edb30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 * interface:
 *   signature: i64@rax sub_1411c7ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c7ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c7ec0_0) == 16, "");

// 0x1411c7ec0 sub_1411c7ec0 (139 bytes)
// likely: the result (heuristic)
uint64_t sub_1411c7ec0(struct s_1411c7ec0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;

    __chkstk();
    sub_1411e1720();
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = sub_1411edb30(a1->f0x0_64, v1, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
        *(uint64_u *)a2 = v2;
        if (v2 == 0) {
            return v2;
        }
        *(uint64_u *)a3 = v1;
    }
    return 1;
}
