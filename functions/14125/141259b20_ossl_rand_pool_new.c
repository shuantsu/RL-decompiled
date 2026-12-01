/* ossl_rand_pool_new @ 0x141259b20
 * name: ossl_rand_pool_new (string, likely)
 * source (likely, from 6 reporter calls): crypto\rand\rand_pool.c:41-55
 * name from strings (likely, unique): "ossl_rand_pool_new" in crypto\rand\rand_pool.c:46
 * 335 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141259b3b __chkstk
 *   0x141259b5c sub_1411e1a00
 *   0x141259b78 sub_1411f1920
 *   0x141259b8e sub_1411f1a40
 *   0x141259b9e sub_1411f1b40
 *   0x141259be9 sub_1411ee7c0
 *   0x141259bf6 sub_1411e1a00
 *   0x141259c03 sub_1411f1920
 *   0x141259c1b sub_1411f1a40
 *   0x141259c2c sub_1411f1b40
 *   0x141259c41 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e7a0 "crypto\\rand\\rand_pool.c"
 *   0x141f8e7b8 "ossl_rand_pool_new"
 * interface:
 *   signature: i64@rax ossl_rand_pool_new(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141259b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411eefd0_16 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141259b20_32) == 64, "");

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x141259b20 ossl_rand_pool_new (335 bytes)
// likely: the result (heuristic)
void *ossl_rand_pool_new(int32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141259b20_32 *v1;
    uint64_t v2, v3, v4;
    struct s_1411eefd0_16 *v5;

    __chkstk();
    v1 = (struct s_141259b20_32 *)sub_1411e1a00(64);
    v2 = a2 != 0 ? (uint32_t)16 : 48;
    if (v1 != NULL) {
        v1->f0x18_64 = a3;
        v3 = a4 > 0x3000 ? 0x3000 : a4;
        v1->f0x20_64 = v3;
        v4 = a3 < v2 ? v2 : a3;
        v1->f0x28_64 = v4;
        if (v4 > v3) {
            v1->f0x28_64 = v3;
            v4 = v3;
        }
        if (a2 == 0) {
            v5 = (struct s_1411eefd0_16 *)sub_1411e1a00(v4);
        } else {
            v5 = (struct s_1411eefd0_16 *)sub_1411ee7c0(v4, "crypto\\rand\\rand_pool.c") /* likely */;
        }
        v1->f0x0_64 = (uint64_t)v5;
        if (v5 != NULL) {
            v1->f0x38_64 = a1;
            v1->f0x14_32 = a2;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\rand\\rand_pool.c", 46, "ossl_rand_pool_new");
            sub_1411f1b40(36, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            v1 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rand\\rand_pool.c", (uint32_t)((uint64_t)v1 + 29), "ossl_rand_pool_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 36), 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
