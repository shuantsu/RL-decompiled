/* sub_1413b3f00 @ 0x1413b3f00
 * 281 bytes, 15 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b3f21 (indirect)
 *   0x1413b3f46 memmove (import)
 *   0x1413b3f79 (indirect)
 *   0x1413b3f9b memset (import)
 *   0x1413b3ff6 memset (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413b3f00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b3f00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64; /* pointer */
            uint8_t _pad_0x28[36];
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[7];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b3f00_0) == 108, "");

// 0x1413b3f00 sub_1413b3f00 (281 bytes)
// likely: the result (heuristic)
int8_t sub_1413b3f00(struct s_1413b3f00_0 *a1, int32_t a2)
{
    void *v1, *v6, *v7;
    uint32_t v2, v3, v4, v8, v10, v13, v14;
    uint64_t v5;
    uint8_t v9;
    int32_t v11, v12, v15;
    bool v16;

    if (a1->f0x50_32 == 0) {
        v1 = (void *)a1->f0x20_64;
        if (v1 != NULL) {
            a1->f0x54_32 = (uint32_t)VCALL(v1, 4)(v1) /* likely */;
            a1->f0x58_8 = 0;
        }
    }
    v2 = a1->f0x4c_32;
    v3 = a1->f0x50_32;
    if (v2 >= v3) {
        a1->f0x4c_64 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x60_64;
        memmove(v5, v2 + v5, v3 - v2) /* likely */;
        a1->f0x50_32 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x4c_32 = 0;
        v4 = 0;
    }
    v6 = (void *)a1->f0x20_64;
    if (v6 == NULL) {
        v7 = (void *)a1 + 108;
        a1->f0x68_32 = 512;
        a1->f0x60_64 = (uint64_t)v7;
        memset(v7, 0, 512) /* likely */;
        v8 = a1->f0x68_32;
        a1->f0x54_32 = a1->f0x54_32 + v8;
        a1->f0x50_32 = v8;
        a1->f0x4c_32 = v4;
        v9 = 0;
    } else {
        v10 = a1->f0x50_32;
        v11 = a1->f0x68_32 - v10;
        v12 = (uint32_t)VCALL(v6, 10)(v6, v10 + a1->f0x60_64, (uint32_t)v11) /* likely */;
        if (v12 >= v11) {
            a1->f0x50_32 = a1->f0x50_32 + v12;
            a1->f0x54_32 = a1->f0x54_32 + v12;
            return 1;
        }
        if (v12 >= 1) {
            a1->f0x50_32 = a1->f0x50_32 + v12;
            a1->f0x54_32 = a1->f0x54_32 + v12;
        }
        v13 = a1->f0x50_32;
        memset(v13 + a1->f0x60_64, 0, a1->f0x68_32 - v13) /* likely */;
        v14 = a1->f0x4c_32;
        v15 = a1->f0x50_32 - v14;
        v16 = a2 <= v15;
        if (v15 < a2) {
            a1->f0x50_32 = v14 + a2;
            return v16;
        }
        v9 = v16;
    }
    return v9;
}
