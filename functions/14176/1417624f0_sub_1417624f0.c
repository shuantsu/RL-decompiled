/* sub_1417624f0 @ 0x1417624f0
 * 316 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176259b memcpy (import)
 *   0x141762608 __security_check_cookie
 *   0x141762626 __report_rangecheckfailure
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1417624f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417624f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417624f0_32) == 16, "");

// 0x1417624f0 sub_1417624f0 (316 bytes)
// likely: the result (heuristic)
uint64_t sub_1417624f0(void *a1, void *a2)
{
    uint64_t v1, v3, v4, v5, v6, v9;
    struct s_1417624f0_32 *v2;
    uint8_t v7, v8;
    uint8_t local_458[32];
    uint8_t local_438[1024];

    if (a2 != NULL) {
        v1 = 0xffffffffffffffff;
        do {
            v1 = v1 + 1;
        } while (*(uint8_t *)(a2 + v1) != 0);
        if (v1 < 1024) {
            v2 = *(ptr_u *)a1;
            v3 = v2->f0x0_64;
            if (v1 > 1023) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            v4 = v2->f0xc_32 - v1;
            *(uint8_t *)(local_458 + v1 + 32) = 0;
            if (v4 == -1) {
                return 0;
            }
            v5 = 0;
            do {
                memcpy(local_438, v3, v1) /* likely */;
                v6 = (uint64_t)local_438;
                do {
                    v7 = *(uint8_t *)v6;
                    v8 = *(uint8_t *)(a2 - (uint64_t)local_438 + v6);
                    if (v7 != v8) break;
                    v6 = v6 + 1;
                } while (v8 != 0);
                if (v7 == v8) {
                    v9 = v3 + v1;
                    v2->f0x8_32 = (uint32_t)v9 - v2->f0x0_32;
                    return v9;
                }
                v5 = (uint32_t)v5 + 1;
                v3 = v3 + 1;
            } while (v5 < v4 + 1);
            return 0;
        }
        v9 = 0;
    } else {
        v9 = 0;
    }
    return v9;
}
