/* class_141e14e08::vf103 @ 0x140d3f7b0
 * name: class_141e14e08::vf103 (vtable); C name class_141e14e08__vf103
 * 518 bytes, 25 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3f811 sub_140d1e8a0
 *   0x140d3f83f sub_140324c10
 *   0x140d3f865 sub_1402d7bd0
 *   0x140d3f884 sub_140324c10
 *   0x140d3f8a9 (indirect)
 *   0x140d3f8d0 SteamAPI_UnregisterCallResult (import)
 *   0x140d3f90d SteamAPI_RegisterCallResult (import)
 *   0x140d3f92b sub_140396550
 *   0x140d3f949 sub_140396550
 *   0x140d3f964 sub_140301860
 *   0x140d3f97e sub_140396550
 *   0x140d3f991 sub_140324820
 *   0x140d3f99d sub_14030ad50
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e047c0 u"Issuing request for auth session ticket"
 *   0x141e04810 u"Auth ticket request is in progress, attaching the caller to ..."
 *   0x141e04890 u"Unable to make request for auth code!"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142382310 g_142382310 arg
 *   0x142382320 g_142382320 read|write 8
 *   0x142382328 g_142382328 write 8
 *   0x142382330 g_142382330 write 8
 *   0x142382338 g_142382338 write 4
 *   0x14238233c g_14238233c write 4
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250e458 g_14250e458 arg
 * class: class_141e14e08 (slot 103, introduced)
 * vtable slots:
 *   slot 103 of 0x141e14e08 vtable_141e14e08 [code]
 * interface:
 *   signature: i32@rax class_141e14e08__vf103(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d3f7b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f7b0_2) == 16, "");

struct s_140d3f7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3f7b0_1) == 64, "");

struct class_141e14e08; /* likely: a class, its layout is in types.h; fields used here: f0x430_64, f0x438_32, f0x43c_32, f0x440_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3f7b0 class_141e14e08__vf103 (518 bytes)
// likely: the result (heuristic)
int32_t class_141e14e08__vf103(struct class_141e14e08 *this, struct s_140d3f7b0_1 *a2, struct s_140d3f7b0_2 *a3)
{
    bool v1;
    uint8_t v2;
    uint32_t v3, v9;
    int32_t v4, v5, v6;
    uint64_t v7, v10, v11;
    void *v8;

    v1 = this->f0x440_64 == 0;
    if (v1 || this->f0x438_32 != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (*(uint64_u *)&g_14250dd30 == 0) {
        if (v2 == 0) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Unable to make request for auth code!") /* likely */;
            v3 = 0;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Auth ticket request is in progress, attaching the caller to it") /* likely */;
            v3 = 1;
            sub_140301860((void *)this + 1008, a3->f0x0_64, a3->f0x8_64, 0);
        }
    } else if (v2 != 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Auth ticket request is in progress, attaching the caller to it") /* likely */;
        v3 = 1;
        sub_140301860((void *)this + 1008, a3->f0x0_64, a3->f0x8_64, 0);
    } else {
        if (!v1) {
            sub_140d1e8a0(this);
        }
        this->f0x438_32 = 0;
        if (this->f0x43c_32 != 1024) {
            this->f0x43c_32 = 1024;
            this->f0x430_64 = sub_140324c10(this->f0x430_64, 1024, 8) /* likely */;
        }
        v4 = this->f0x438_32 + 1024;
        this->f0x438_32 = v4;
        v5 = this->f0x43c_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 1);
            this->f0x43c_32 = v6;
            v7 = this->f0x430_64;
            if (v7 != 0 || v6 >= 1) {
                this->f0x430_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
            }
        }
        v8 = *(ptr_u *)&g_14250dd30;
        v9 = (uint32_t)VCALL(v8, 13)(v8, this->f0x430_64, 1024, &g_14250e458) /* likely */;
        this->f0x440_64 = v9;
        if (v9 == 0) {
            v3 = 0;
        } else {
            v10 = *(uint64_u *)&g_142382320;
            if (v10 != 0) {
                SteamAPI_UnregisterCallResult(&g_142382310, v10) /* likely */;
            }
            *(uint64_u *)&g_142382320 = v9;
            *(ptr_u *)&g_142382328 = this;
            *(ptr_u *)&g_142382330 = (void *)sub_140d35790;
            *(uint32_u *)&g_142382338 = 0;
            *(uint32_u *)&g_14238233c = __undef32();
            SteamAPI_RegisterCallResult(&g_142382310, v9) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Issuing request for auth session ticket") /* likely */;
            v3 = 1;
            sub_140301860((void *)this + 1008, a3->f0x0_64, a3->f0x8_64, 0);
        }
    }
    a2->f0x38_64 = 0;
    v11 = a2->f0x30_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x30_64 = 0;
    }
    sub_14030ad50(a3);
    return v3;
}
