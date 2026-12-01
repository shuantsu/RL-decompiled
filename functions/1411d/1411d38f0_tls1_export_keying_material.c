/* tls1_export_keying_material @ 0x1411d38f0
 * name: tls1_export_keying_material (string, likely)
 * source (likely, from 4 reporter calls): ssl\t1_enc.c:719-779
 * name from strings (likely, unique): "tls1_export_keying_material" in ssl\t1_enc.c:772-776
 * 645 bytes, 21 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d390c __chkstk
 *   0x1411d3952 sub_1411e16d0
 *   0x1411d395f sub_1411f1920
 *   0x1411d3977 sub_1411f1a40
 *   0x1411d398f memcpy (import)
 *   0x1411d3a00 memcpy (import)
 *   0x1411d3a15 memcmp (import)
 *   0x1411d3a32 memcmp (import)
 *   0x1411d3a76 memcmp (import)
 *   0x1411d3b06 tls1_PRF
 *   0x1411d3b0f sub_1411f1920
 *   0x1411d3b27 sub_1411f1a40
 *   0x1411d3b38 sub_1411f1b40
 *   0x1411d3b52 sub_1411e1820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141f59f00 "client finished"
 *   0x141f59f10 "server finished"
 *   0x141f62890 "ssl\\t1_enc.c"
 *   0x141f62948 "extended master secret"
 *   0x141f62970 "tls1_export_keying_material"
 * interface:
 *   signature: i32@rax tls1_export_keying_material(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d38f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64; /* struct s_1411d38f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d38f0_0) == 2328, "");

struct s_1411d38f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d38f0_32) == 13, "");

struct s_1411d38f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d38f0_33) == 16, "");

// 0x1411d38f0 tls1_export_keying_material (645 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t tls1_export_keying_material(struct s_1411d38f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v6, v9, v12;
    uint32_t v4, v11;
    bool v5;
    struct s_1411d38f0_32 *v7;
    void *v8;
    struct s_1411d38f0_33 *v10;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    __chkstk();
    v5 = v4 == 0;
    if (v5) {
        v6 = v3 + 64;
    } else {
        v6 = v3 + 66 + v2;
    }
    v7 = (struct s_1411d38f0_32 *)sub_1411e16d0(v6);
    if (v7 != NULL) {
        memcpy(v7, a4, v3) /* likely */;
        v8 = (void *)v7 + v3;
        *(uint128_u *)v8 = *(uint128_u *)((void *)a1 + 352);
        *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)a1 + 368);
        v9 = v3 + 32 + (uint64_t)v7;
        *(uint128_u *)v9 = *(uint128_u *)((void *)a1 + 320);
        *(uint128_u *)(v9 + 16) = *(uint128_u *)((void *)a1 + 336);
        if (!v5) {
            *(uint8_t *)(v9 + 32) = (uint8_t)(v2 >> 8);
            *(uint8_t *)(v9 + 33) = v2;
            if (v2 != 0 || v1 != 0) {
                memcpy((void *)v7 + (v3 + 66), v1, v2) /* likely */;
            }
        }
        if ((uint32_t)memcmp(v7, "client finished", 15) /* likely */ != 0) {
            if ((uint32_t)memcmp(v7, "server finished", 15) /* likely */ != 0 && (v7->f0x0_64 != 0x732072657473616d || v7->f0x8_32 != 0x65726365 || v7->f0xc_8 != 116)) {
                if ((uint32_t)memcmp(v7, "extended master secret", 22) /* likely */ != 0 && (v7->f0x0_64 != 0x617078652079656b || v7->f0x8_32 != 0x6f69736e || v7->f0xc_8 != 110)) {
                    v10 = (struct s_1411d38f0_33 *)a1->f0x910_64;
                    v11 = (uint32_t)tls1_PRF(a1, v7, v6, 0, 0, 0, 0, 0, 0, 0, 0, (void *)v10 + 80, v10->f0x8_64, a2, a3, 0);
                    sub_1411e1820(v7, v6, "ssl\\t1_enc.c", 779) /* likely */;
                    return v11;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_enc.c", 772, "tls1_export_keying_material");
        v12 = 367;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_enc.c", 776, "tls1_export_keying_material");
        v12 = 0xc0100;
    }
    sub_1411f1b40(20, v12, 0) /* likely */;
    v11 = 0;
    sub_1411e1820(v7, v6, "ssl\\t1_enc.c", 779) /* likely */;
    return v11;
}
