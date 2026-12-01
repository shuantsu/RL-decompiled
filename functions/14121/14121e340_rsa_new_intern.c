/* rsa_new_intern @ 0x14121e340
 * name: rsa_new_intern (string, likely)
 * source (likely, from 7 reporter calls): crypto\rsa\rsa_lib.c:87-122
 * name from strings (likely, unique): "rsa_new_intern" in crypto\rsa\rsa_lib.c:87-122
 * 734 bytes, 25 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121e350 __chkstk
 *   0x14121e36e sub_1411e1a00
 *   0x14121e37b sub_1411f1920
 *   0x14121e391 sub_1411f1a40
 *   0x14121e3a1 sub_1411f1b40
 *   0x14121e3c2 sub_1411ecba0
 *   0x14121e3d3 sub_1411f1920
 *   0x14121e3eb sub_1411f1a40
 *   0x14121e3fc sub_1411f1b40
 *   0x14121e410 sub_14126e430
 *   0x14121e432 ENGINE_init
 *   0x14121e43f sub_1411f1920
 *   0x14121e457 sub_1411f1a40
 *   0x14121e468 sub_1411f1b40
 *   0x14121e498 (indirect)
 *   0x14121e49e ENGINE_finish
 *   0x14121e4b2 sub_1411ecfc0
 *   0x14121e4be sub_1411ecb70
 *   0x14121e4c7 sub_141214310
 *   0x14121e4d0 sub_141214310
 *   0x14121e4d9 sub_141213f20
 *   0x14121e4e2 sub_141213f20
 *   0x14121e4eb sub_141213f20
 *   0x14121e4f4 sub_141213f20
 *   0x14121e4fd sub_141213f20
 *   0x14121e506 sub_141213f20
 *   0x14121e512 sub_14126e6a0
 *   0x14121e525 sub_1411ec580
 *   0x14121e531 sub_14126c660
 *   0x14121e53d sub_14126c660
 *   0x14121e552 sub_1411e1720
 *   0x14121e569 sub_14126e770
 *   0x14121e57d virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14121e58b sub_1411f1920
 *   0x14121e5c1 sub_1411ed3d0
 *   0x14121e5de (indirect)
 *   0x14121e5e4 sub_1411f1920
 *   0x14121e5fc sub_1411f1a40
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84a98 "crypto\\rsa\\rsa_lib.c"
 *   0x141f84ab0 "rsa_new_intern"
 * interface:
 *   signature: i64@rax rsa_new_intern(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e340_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14028ea40_0 * */
    uint64_t f0x28_64; /* struct s_141214310_0 * */
    uint64_t f0x30_64; /* struct s_141214310_0 * */
    uint64_t f0x38_64; /* struct s_141213f20_0 * */
    uint64_t f0x40_64; /* struct s_141213f20_0 * */
    uint64_t f0x48_64; /* struct s_141213f20_0 * */
    uint64_t f0x50_64; /* struct s_141213f20_0 * */
    uint64_t f0x58_64; /* struct s_141213f20_0 * */
    uint64_t f0x60_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
    uint64_t f0x88_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* struct s_14126c660_0 * */
    uint64_t f0xc8_64; /* struct s_14126c660_0 * */
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121e340_16) == 216, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14126c660_0; /* likely: accessed elsewhere (types.h) */

// 0x14121e340 rsa_new_intern (734 bytes)
// likely: the result (heuristic)
struct s_14121e340_16 *rsa_new_intern(struct s_14028ea40_0 *a1, uint64_t a2)
{
    struct s_14121e340_16 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11;
    void *v5, *v10;
    int32_t v9;

    __chkstk();
    v1 = (struct s_14121e340_16 *)sub_1411e1a00(224);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_lib.c", (uint32_t)(uint64_t)&v1->f0x50_64, "rsa_new_intern");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 4), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0xa0_32 = 1;
    v2 = sub_1411ecba0();
    v1->f0xd0_64 = v2;
    if (v2 != 0) {
        v1->f0x8_64 = a2;
        v3 = sub_14126e430();
        v1->f0x18_64 = v3;
        v1->f0xa4_32 = *(uint32_u *)(v3 + 72) & 0xfffffbff;
        if (a1 == NULL) {
            a1 = (struct s_14028ea40_0 *)sub_14126e770();
        } else if ((uint32_t)ENGINE_init(a1) == 0) {
            sub_1411f1920();
            v4 = 98;
            v5 = (void *)"rsa_new_intern";
            goto L_b7;
        }
        v1->f0x20_64 = (uint64_t)a1;
        if (a1 != NULL) {
            v6 = AK__WriteBytesMem__Bytes(a1);
            v1->f0x18_64 = v6;
            if (v6 == 0) {
                sub_1411f1920();
                v4 = 108;
                v5 = (void *)"rsa_new_intern";
                goto L_b7;
            }
        }
        v1->f0xa4_32 = *(uint32_u *)(v1->f0x18_64 + 72) & 0xfffffbff;
        if ((uint32_t)sub_1411ed3d0(9, v1, (void *)v1 + 144) != 0) {
            v7 = *(uint64_u *)(v1->f0x18_64 + 56);
            if (v7 == 0) {
                return v1;
            }
            if ((uint32_t)((fn_t)v7)(v1) /* likely */ != 0) {
                return v1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\rsa\\rsa_lib.c", 122, "rsa_new_intern");
            v8 = 0xc0105;
            goto L_b8;
        L_b7:
            sub_1411f1a40("crypto\\rsa\\rsa_lib.c", v4, v5);
            v8 = 0x80026;
        L_b8:
            sub_1411f1b40(4, v8, 0) /* likely */;
        }
        v9 = v1->f0xa0_32;
        v1->f0xa0_32 = v9 - 1;
        if (v9 > 1) {
            return NULL;
        }
        v10 = (void *)v1->f0x18_64;
        if (v10 != NULL) {
            v11 = *(uint64_u *)(v10 + 64);
            if (v11 != 0) {
                ((fn_t)v11)(v1) /* likely */;
            }
        }
        ENGINE_finish(v1->f0x20_64);
        sub_1411ecfc0(9, v1, (void *)v1 + 144);
        sub_1411ecb70(v1->f0xd0_64);
        sub_141214310(v1->f0x28_64);
        sub_141214310(v1->f0x30_64);
        sub_141213f20(v1->f0x38_64);
        sub_141213f20(v1->f0x40_64);
        sub_141213f20(v1->f0x48_64);
        sub_141213f20(v1->f0x50_64);
        sub_141213f20(v1->f0x58_64);
        sub_141213f20(v1->f0x60_64);
        sub_14126e6a0(v1->f0x80_64);
        sub_1411ec580(v1->f0x88_64, sub_14126e980);
        sub_14126c660(v1->f0xc0_64);
        sub_14126c660(v1->f0xc8_64);
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_lib.c", 87, "rsa_new_intern");
        sub_1411f1b40(4, 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    return NULL;
}
