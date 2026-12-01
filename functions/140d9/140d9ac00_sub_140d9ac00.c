/* sub_140d9ac00 @ 0x140d9ac00
 * 335 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9acbc WriteFileEx (import)
 *   0x140d9acf1 GetLastError (import)
 *   0x140d9ad11 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d9ac00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9ac00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ac00_0) == 76, "");

struct s_140d9ac00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9ac00_32) == 48, "");

// 0x140d9ac00 sub_140d9ac00 (335 bytes)
// likely: that there is no result (heuristic)
void sub_140d9ac00(struct s_140d9ac00_0 *a1, int32_t a2, void *a3)
{
    void *v1, *v7;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v12;
    struct s_140d9ac00_32 *v3;
    uint32_t v5;
    uint64_t local_38;

    if (a2 < 1) {
        return;
    }
    v1 = (void *)a1 - 8;
    v2 = (uint32_t)a2;
    do {
        v3 = *(ptr_u *)(a3 + 16);
        v4 = *(uint128_u *)a3;
        local_38 = (uint64_t)v3;
        v3->f0x28_64 = (uint64_t)v1;
        v5 = a1->f0x44_32;
        if (v5 >= a1->f0x40_32) {
            v6 = 52;
            ((fn_t)v3->f0x18_64)(v3, v6) /* likely */;
        } else {
            v7 = (void *)(((uint64_t)a1->f0x48_32 << 5) + a1->f0x38_64);
            a1->f0x48_32 = *(uint32_u *)v7;
            a1->f0x44_32 = v5 + 1;
            if (v7 == NULL) {
                v8 = 52;
            } else {
                *(ptr_u *)(v7 + 24) = v3;
                *(uint32_u *)(v7 + 16) = v3->f0x0_32;
                *(uint32_u *)(v7 + 20) = (uint32_t)(v3->f0x0_64 >> 32);
                v9 = v3->f0xc_32;
                v10 = v3->f0x10_64;
                v3->f0x28_64 = (uint64_t)v1;
                if ((uint32_t)WriteFileEx(*(uint64_u *)(v4 + 16), v10, v9, v7, sub_140d9ca60) /* likely */ != 0) goto continue_b11;
                v11 = a1->f0x38_64;
                if ((uint64_t)v7 >= v11 && (uint64_t)v7 < ((uint64_t)a1->f0x40_32 << 5) + v11) {
                    a1->f0x44_32 = a1->f0x44_32 - 1;
                    *(uint32_u *)v7 = a1->f0x48_32;
                    a1->f0x48_32 = (uint32_t)(((uint64_t)v7 - a1->f0x38_64) >> 5);
                }
                GetLastError(v11, /*out rax*/ &v12) /* likely */;
                v8 = (uint32_t)v12 == 5 ? (uint32_t)103 : 2;
            }
            ((fn_t)v3->f0x18_64)(v3, v8) /* likely */;
        }
    continue_b11:
        a3 = a3 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
