/* drbg_ctr_init @ 0x141317d30
 * name: drbg_ctr_init (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg_ctr.c:532
 * name from strings (likely, unique): "drbg_ctr_init" in providers\implementations\rands\drbg_ctr.c:532
 * 473 bytes, 22 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317d3b __chkstk
 *   0x141317d56 sub_1411f1920
 *   0x141317d6e sub_1411f1a40
 *   0x141317d7e sub_1411f1b40
 *   0x141317d9a virtual int AK::WriteBytesCount::Count(void) const
 *   0x141317dac sub_1411f53d0
 *   0x141317dbb sub_1411f53d0
 *   0x141317df3 sub_1411f59d0
 *   0x141317e1b sub_1411f59d0
 *   0x141317e4a sub_1411f53d0
 *   0x141317e7d sub_1411f59d0
 *   0x141317e95 sub_141317f10
 *   0x141317eb2 sub_1411f1920
 *   0x141317ec7 sub_1411f1a40
 *   0x141317ed5 sub_1411f1b40
 *   0x141317edd sub_1411f5350
 *   0x141317ee6 sub_1411f5350
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fed368 "drbg_ctr_init"
 *   0x141fed378 "providers\\implementations\\rands\\drbg_ctr.c"
 * globals:
 *   0x141fecfc0 g_141fecfc0 arg
 * interface:
 *   signature: i32@rax drbg_ctr_init(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141317d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[100];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141317d30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317d30_0) == 256, "");

struct s_141317d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x8_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x10_64; /* struct s_1411f6fa0_0 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_140337720_0 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141317d30_32) == 52, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141317d30 drbg_ctr_init (473 bytes)
// likely: the result (heuristic)
int32_t drbg_ctr_init(struct s_141317d30_0 *a1)
{
    struct s_141317d30_32 *v1;
    struct s_140337720_0 *v2;
    uint64_t v3, v4, v5, v7;
    struct s_1411f54b0_0 *v6;
    struct s_1411f6fa0_0 *v8;
    uint32_t v9, v10;

    __chkstk();
    v1 = (struct s_141317d30_32 *)a1->f0xf8_64;
    v2 = (struct s_140337720_0 *)v1->f0x20_64;
    if (v2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", 532, "drbg_ctr_init");
        sub_1411f1b40(57, 155, 0) /* likely */;
        return 0;
    }
    v3 = AK__WriteBytesCount__Count(v2);
    v4 = v1->f0x0_64;
    v5 = (int32_t)v3;
    v1->f0x28_64 = v5;
    if (v4 == 0) {
        v1->f0x0_64 = sub_1411f53d0();
    }
    if (v1->f0x8_64 == 0) {
        v1->f0x8_64 = sub_1411f53d0();
    }
    v6 = (struct s_1411f54b0_0 *)v1->f0x0_64;
    if (v6 != NULL && v1->f0x8_64 != 0) {
        if ((uint32_t)sub_1411f59d0(v6, v1->f0x18_64, 0, 0, 0, 1) != 0) {
            if ((uint32_t)sub_1411f59d0(v1->f0x8_64, v1->f0x20_64, 0, 0, 0, 1) != 0) {
                a1->f0x80_32 = (uint32_t)v3 << 3;
                a1->f0xe8_64 = v5 + 16;
                if (v1->f0x30_32 == 0) {
                    v7 = sub_141317f10(a1);
                    return v7;
                }
                v8 = (struct s_1411f6fa0_0 *)v1->f0x10_64;
                if (v8 == NULL) {
                    v8 = (struct s_1411f6fa0_0 *)sub_1411f53d0();
                    v1->f0x10_64 = (uint64_t)v8;
                    if (v8 == NULL) {
                        v9 = 568;
                        goto L_b19;
                    }
                }
                if ((uint32_t)sub_1411f59d0(v8, v1->f0x18_64, 0, &g_141fecfc0, 0, 1) != 0) {
                    v7 = sub_141317f10(a1);
                    return v7;
                }
                v9 = 574;
                v10 = 205;
                goto L_b20;
            }
        }
        v9 = 549;
        v10 = 208;
        goto L_b20;
    }
    v9 = 541;
L_b19:
    v10 = 0xc0100;
L_b20:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg_ctr.c", v9, "drbg_ctr_init");
    sub_1411f1b40(57, v10, 0) /* likely */;
    sub_1411f5350(v1->f0x0_64);
    sub_1411f5350(v1->f0x8_64);
    v1->f0x8_64 = 0;
    v1->f0x0_64 = 0;
    return 0;
}
